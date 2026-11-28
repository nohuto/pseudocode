/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180127640
 * Callers:
 *     _lambda_9928eb333352994a41c4bfc26d3c15a3_::operator() @ 0x18008DAF0 (_lambda_9928eb333352994a41c4bfc26d3c15a3_--operator().c)
 * Callees:
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180099A80 (-GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBGW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x1801271E4 (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBGW4__MIDL___MIDL_itf_playbackmanagerrpc_.c)
 *     ??$ForeachApplication@V_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@CPlaybackManager@@AEAAJPEBGV_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@Z @ 0x180127234 (--$ForeachApplication@V_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@CPlaybackManager@@AEAAJPEBGV_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x1804A63D8 (-IsSessionIdle@CPlaybackManager@@AEAAHXZ.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, LPCWSTR *a2, int a3)
{
  int v6; // r14d
  int Pointer; // ebx
  int v8; // esi
  char v9; // cl
  unsigned __int64 v10; // rax
  char v11; // cl
  unsigned __int64 v12; // rax
  HRESULT ApplicationId; // eax
  int v15; // r12d
  int v16; // edi
  CPlaybackManager *v17; // r13
  int v18; // eax
  _RTL_CRITICAL_SECTION *v19; // rcx
  HRESULT v20; // eax
  CLIENT_CALL_RETURN v21; // rax
  LPVOID pv; // [rsp+30h] [rbp-98h] BYREF
  int v23; // [rsp+38h] [rbp-90h] BYREF
  int v24; // [rsp+3Ch] [rbp-8Ch] BYREF
  int v25; // [rsp+40h] [rbp-88h] BYREF
  int v26; // [rsp+44h] [rbp-84h]
  int v27; // [rsp+48h] [rbp-80h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp-78h]
  __int128 v29; // [rsp+58h] [rbp-70h]
  __int128 v30; // [rsp+68h] [rbp-60h]
  _OWORD v31[2]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v32; // [rsp+D0h] [rbp+8h] BYREF

  v32 = a1;
  v6 = 1;
  Pointer = 1;
  v8 = 0;
  pv = 0LL;
  if ( *(_BYTE *)(a1 + 92)
    || (InitOnceExecuteOnce((PINIT_ONCE)(a1 + 72), CPlaybackManager::PBMInitialize, (PVOID)(a1 - 104), 0LL),
        *(_BYTE *)(a1 + 92)) )
  {
    v9 = 0;
    v10 = 0LL;
    while ( *(_DWORD *)((char *)&unk_18067E340 + v10) != a3 )
    {
      v10 += 4LL;
      if ( v10 >= 0x10 )
        goto LABEL_5;
    }
    v9 = 1;
LABEL_5:
    if ( v9 )
    {
      lpCriticalSection = (LPCRITICAL_SECTION)(a1 + 112);
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
      if ( *((HRESULT (__fastcall **)(LPCWSTR *, LPWSTR *))*a2 + 4) == CImmersiveApp::GetApplicationId )
        ApplicationId = CImmersiveApp::GetApplicationId(a2, (LPWSTR *)&pv);
      else
        ApplicationId = _guard_dispatch_icall_fptr();
      Pointer = ApplicationId;
      if ( ApplicationId >= 0 )
      {
        v15 = 0;
        v26 = 0;
        v16 = 0;
        LODWORD(v32) = 0;
        v23 = 0;
        v25 = 0;
        v24 = 0;
        *(_QWORD *)&v29 = &v32;
        *((_QWORD *)&v29 + 1) = &v23;
        *(_QWORD *)&v30 = &v25;
        *((_QWORD *)&v30 + 1) = &v24;
        v31[0] = v29;
        v31[1] = v30;
        v17 = (CPlaybackManager *)(a1 - 104);
        Pointer = CPlaybackManager::ForeachApplication<_lambda_9c6f2890477b01f66b9588f8db8d48ec_>(
                    (__int64)v17,
                    (const unsigned __int16 *)pv,
                    (__int64)v31);
        if ( Pointer < 0 )
        {
          v18 = v26;
        }
        else
        {
          v15 = v32;
          v18 = v23;
          v16 = v24;
        }
        if ( Pointer >= 0 )
        {
          if ( a3 == 6 && v15 || a3 == 14 && v16 || a3 == 5 && v16 )
            Pointer = -2147467260;
          if ( Pointer >= 0 )
          {
            if ( a3 > 6 )
            {
              if ( a3 == 13 )
              {
                v6 = 0;
              }
              else if ( a3 == 14 && v18 )
              {
                v6 = 2 - ((unsigned int)CPlaybackManager::IsSessionIdle(v17) != 0);
              }
            }
            Pointer = (unsigned int)CPlaybackManager::ReportAppInteractivityChange((__int64)v17, (__int64)pv, v6).Pointer;
          }
        }
        CoTaskMemFree(pv);
      }
      v19 = lpCriticalSection;
    }
    else
    {
      v11 = 0;
      v12 = 0LL;
      while ( *(_DWORD *)((char *)&unk_18067E350 + v12) != a3 )
      {
        v12 += 4LL;
        if ( v12 >= 8 )
          goto LABEL_9;
      }
      v11 = 1;
LABEL_9:
      if ( !v11 )
        return (unsigned int)Pointer;
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
      if ( *((HRESULT (__fastcall **)(LPCWSTR *, LPWSTR *))*a2 + 4) == CImmersiveApp::GetApplicationId )
        v20 = CImmersiveApp::GetApplicationId(a2, (LPWSTR *)&pv);
      else
        v20 = _guard_dispatch_icall_fptr();
      Pointer = v20;
      if ( v20 >= 0 )
      {
        if ( a3 == 11 || a3 == 16 )
        {
          LOBYTE(v8) = a3 == 16;
          v21.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xBu, 0LL, *(_QWORD *)(a1 + 96), pv, v8).Pointer;
          Pointer = (int)v21.Pointer;
          lpCriticalSection = (LPCRITICAL_SECTION)v21.Simple;
          v27 = (int)v21.Pointer;
        }
        CoTaskMemFree(pv);
      }
      v19 = (_RTL_CRITICAL_SECTION *)(a1 + 112);
    }
    LeaveCriticalSection(v19);
    return (unsigned int)Pointer;
  }
  return 1LL;
}
