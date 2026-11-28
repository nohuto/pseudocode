/*
 * XREFs of ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ @ 0x180186868
 * Callers:
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z @ 0x1801867B0 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z.c)
 * Callees:
 *     ?CoInitFlags@CCscComTaskContext@@UEAAKXZ @ 0x180093C40 (-CoInitFlags@CCscComTaskContext@@UEAAKXZ.c)
 *     ?InitContext@CCscComTaskContext@@UEAAJXZ @ 0x180186C00 (-InitContext@CCscComTaskContext@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ @ 0x180450298 (-_DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ.c)
 */

BOOL __fastcall CComTaskThread<CCscComTaskContext>::_ThreadProc(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  CCscComTaskContext *v3; // rcx
  __int64 (*v4)(void); // rax
  DWORD inited; // eax
  HRESULT v6; // eax
  CCscComTaskContext *v7; // rcx
  __int64 (*v8)(void); // rax
  int v9; // eax
  signed int LastError; // eax
  int v12; // edi
  int v13; // ecx
  DWORD dwindex; // [rsp+30h] [rbp-18h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  v3 = *(CCscComTaskContext **)(a1 + 56);
  *(_DWORD *)(a1 + 100) = CurrentThreadId;
  v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 8LL);
  if ( (char *)v4 == (char *)CCscComTaskContext::CoInitFlags )
    inited = CCscComTaskContext::CoInitFlags(v3);
  else
    inited = v4();
  v6 = CoInitializeEx(0LL, inited);
  *(_DWORD *)(a1 + 104) = v6;
  if ( v6 >= 0 )
  {
    v7 = *(CCscComTaskContext **)(a1 + 56);
    v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v8 == (char *)CCscComTaskContext::InitContext )
      v9 = CCscComTaskContext::InitContext(v7);
    else
      v9 = v8();
    *(_DWORD *)(a1 + 104) = v9;
    if ( v9 >= 0 )
    {
      if ( SetEvent(*(HANDLE *)(a1 + 64)) )
      {
        v12 = 0;
        do
        {
          if ( CoWaitForMultipleHandles(0, 0xFFFFFFFF, 1u, (LPHANDLE)(a1 + 72), &dwindex) )
          {
            *(_DWORD *)(a1 + 104) = -2147467259;
            v12 = 1;
          }
          else
          {
            ResetEvent(*(HANDLE *)(a1 + 72));
            v13 = *(_DWORD *)(a1 + 108);
            if ( v13 )
            {
              if ( v13 == 1 )
              {
                *(_DWORD *)(a1 + 104) = 0;
                v12 = 1;
              }
            }
            else
            {
              *(_DWORD *)(a1 + 104) = CComTaskThread<CCscUiComTaskContext>::_DoTask(a1);
            }
            SetEvent(*(HANDLE *)(a1 + 80));
          }
        }
        while ( !v12 );
      }
      else
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        *(_DWORD *)(a1 + 104) = LastError;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(*(_QWORD *)(a1 + 56));
    }
    CoUninitialize();
  }
  *(_DWORD *)(a1 + 100) = 0;
  return SetEvent(*(HANDLE *)(a1 + 64));
}
