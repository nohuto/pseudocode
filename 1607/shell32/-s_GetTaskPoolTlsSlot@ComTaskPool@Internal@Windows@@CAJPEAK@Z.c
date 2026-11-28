/*
 * XREFs of ?s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z @ 0x180087E70
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x1800D855C (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x1802AE49C (-s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot(unsigned int *a1)
{
  int Error; // ebx
  DWORD CurrentProcessId; // eax
  HANDLE v5; // rdi
  __int64 v6; // rcx
  LONG v7; // eax
  DWORD v8; // edi
  __int64 v9; // rcx
  HANDLE SemaphoreW; // rsi
  __int32 PreviousCount[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-228h] BYREF

  Error = 0;
  if ( `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool == -1 )
  {
    CurrentProcessId = GetCurrentProcessId();
    Error = StringCchPrintfW(Name, 0x104uLL, L"ComTaskPool:%d", CurrentProcessId);
    while ( Error >= 0 )
    {
      if ( `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool != -1 )
        break;
      v5 = OpenSemaphoreW(0x1F0003u, 0, Name);
      if ( v5 )
      {
        PreviousCount[0] = 0;
        while ( !ReleaseSemaphore(v5, 1, PreviousCount) )
        {
          if ( GetLastError() != 298 )
            goto LABEL_9;
        }
        WaitForSingleObject(v5, 0);
        `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool = PreviousCount[0];
LABEL_9:
        CloseHandle(v5);
        continue;
      }
      if ( GetLastError() != 2 || (v7 = TlsAlloc(), v8 = v7, v7 == -1) )
      {
        Error = ResultFromKnownLastError(v6);
      }
      else
      {
        SemaphoreW = CreateSemaphoreW(0LL, v7, v7 + 1, Name);
        if ( !SemaphoreW )
        {
          Error = ResultFromKnownLastError(v9);
          goto LABEL_22;
        }
        if ( GetLastError() == 183 )
        {
          CloseHandle(SemaphoreW);
LABEL_22:
          TlsFree(v8);
          continue;
        }
        `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool = v8;
      }
    }
  }
  *a1 = `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool;
  return (unsigned int)Error;
}
