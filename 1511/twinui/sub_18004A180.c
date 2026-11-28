/*
 * XREFs of sub_18004A180 @ 0x18004A180
 * Callers:
 *     sub_18004A114 @ 0x18004A114 (sub_18004A114.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18004A180(_DWORD *a1)
{
  int v1; // ebx
  HANDLE v4; // rdi
  DWORD v5; // eax
  DWORD v6; // edi
  HANDLE SemaphoreW; // rsi
  __int32 PreviousCount[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = 0;
  if ( dwTlsIndex == -1 )
  {
    GetCurrentProcessId();
    v1 = sub_18005C208((wchar_t *)Name);
    while ( v1 >= 0 )
    {
      if ( dwTlsIndex != -1 )
        break;
      v4 = OpenSemaphoreW(0x1F0003u, 0, Name);
      if ( v4 )
      {
        PreviousCount[0] = 0;
        while ( !ReleaseSemaphore(v4, 1, PreviousCount) )
        {
          if ( GetLastError() != 298 )
            goto LABEL_11;
        }
        WaitForSingleObject(v4, 0);
        dwTlsIndex = PreviousCount[0];
LABEL_11:
        CloseHandle(v4);
        continue;
      }
      if ( GetLastError() != 2 || (v5 = TlsAlloc(), v6 = v5, v5 == -1) )
      {
        v1 = sub_1800B1F90();
      }
      else
      {
        SemaphoreW = CreateSemaphoreW(0LL, v5, v5 + 1, Name);
        if ( !SemaphoreW )
        {
          v1 = sub_1800B1F90();
          goto LABEL_20;
        }
        if ( GetLastError() == 183 )
        {
          CloseHandle(SemaphoreW);
LABEL_20:
          TlsFree(v6);
          continue;
        }
        dwTlsIndex = v6;
      }
    }
  }
  *a1 = dwTlsIndex;
  return (unsigned int)v1;
}
