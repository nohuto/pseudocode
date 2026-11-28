/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBGW4IMM_APP_CHANGED@@@Z @ 0x1804A5F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBGW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x1801271E4 (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBGW4__MIDL___MIDL_itf_playbackmanagerrpc_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJPEBGPEAH111@Z @ 0x18026DCB4 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJPEBGPEAH111@Z.c)
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x18026DD64 (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA-AW4__MIDL___MIDL_itf_playbackman.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, const unsigned __int16 *a2, int a3)
{
  HRESULT Pointer; // edi
  _RTL_CRITICAL_SECTION *v7; // r12
  LPVOID v8; // rbx
  CPlaybackManager *v9; // rsi
  int v10; // eax
  int v12; // [rsp+30h] [rbp-10h] BYREF
  int v13[3]; // [rsp+34h] [rbp-Ch] BYREF
  int v14; // [rsp+90h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+58h] BYREF

  if ( (unsigned int)(a3 - 13) <= 1 )
  {
    Pointer = 0;
    if ( *(_BYTE *)(a1 + 68)
      || (InitOnceExecuteOnce(
            (PINIT_ONCE)(a1 + 48),
            (PINIT_ONCE_FN)CPlaybackManager::PBMInitialize,
            (PVOID)(a1 - 128),
            0LL),
          *(_BYTE *)(a1 + 68)) )
    {
      v7 = (_RTL_CRITICAL_SECTION *)(a1 + 88);
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
      if ( *(_QWORD *)(a1 + 32) )
        goto LABEL_10;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      Pointer = CoCreateInstance(
                  &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                  0LL,
                  0x404u,
                  &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                  &ppv);
      if ( Pointer >= 0 )
      {
        v8 = ppv;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 32));
        Pointer = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64))(*(_QWORD *)v8 + 24LL))(
                    v8,
                    &SID_ImmersiveApplicationArrayService,
                    &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                    a1 + 32);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      if ( Pointer >= 0 )
      {
LABEL_10:
        v9 = (CPlaybackManager *)(a1 - 128);
        CPlaybackManager::ComputeAggregateApplicationState(v9, a2, &v14, &v12, v13, (int *)&ppv);
        if ( a3 == 6 && v14 || a3 == 14 && (_DWORD)ppv || a3 == 5 && (_DWORD)ppv )
          Pointer = -2147467260;
        if ( Pointer >= 0 )
        {
          v10 = CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(v9, a3, v12);
          Pointer = (unsigned int)CPlaybackManager::ReportAppInteractivityChange((__int64)v9, (__int64)a2, v10).Pointer;
        }
      }
      LeaveCriticalSection(v7);
    }
    else
    {
      return 1;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Pointer;
}
