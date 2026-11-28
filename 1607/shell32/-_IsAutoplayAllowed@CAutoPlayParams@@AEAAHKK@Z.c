/*
 * XREFs of ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18030611C
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180302E40 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x18030595C (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1803073B0 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x18029CF9C (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x1802E3370 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 *     ?_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z @ 0x180306C94 (-_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z.c)
 *     WPP_SF_Dd @ 0x1803B9FFC (WPP_SF_Dd_ea_1803B9FFC.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x180451C08 (-AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z.c)
 */

__int64 __fastcall CAutoPlayParams::_IsAutoplayAllowed(CAutoPlayParams *this, int a2, int a3)
{
  int v5; // ebx
  unsigned int v6; // esi
  unsigned int v7; // ebx
  CAutoPlayParams *v8; // rcx
  HRESULT v9; // edi
  CAutoPlayParams *v10; // rcx
  CDefView *v11; // rcx
  __int64 v12; // rdx
  int v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-2Ch] BYREF
  int v16; // [rsp+38h] [rbp-28h] BYREF
  CAutoPlayParams *v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-10h] BYREF

  v5 = _DoDWORDMapping(a2, (const struct TWODWORDS *)&unk_180642210, 0x11u, 1);
  if ( !*((_QWORD *)this + 8) )
    *((_QWORD *)this + 8) = GetForegroundWindow();
  v6 = v5 | a3;
  v14 = CMountPoint::AppAllowsAutoRun(*((CMountPoint **)this + 5), *((HWND *)this + 8), v6);
  v7 = v14;
  if ( !v14 )
    SQMAutoPlayAction(3);
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_01d0d9291a7536a030593bf7b94196e6_Traceguids, v6, v14);
  if ( v14 )
  {
    ppv = 0LL;
    v9 = CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           4u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv);
    if ( v9 < 0 )
    {
      CAutoPlayParams::_QueryRunningObject(v8, *((struct CMountPoint **)this + 5), v6, &v14);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CDefView *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        v7 = v14;
LABEL_32:
        if ( v9 < 0 && v11 != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 8) != 0 )
          WPP_SF_d(*((_QWORD *)v11 + 2), 0x16u, (__int64)&WPP_01d0d9291a7536a030593bf7b94196e6_Traceguids, v9);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return v7;
      }
      v7 = v14;
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_01d0d9291a7536a030593bf7b94196e6_Traceguids, v6, v14);
LABEL_26:
      v11 = WPP_GLOBAL_Control;
      goto LABEL_32;
    }
    v18 = 0LL;
    v9 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v18);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v15);
      if ( v9 >= 0 )
      {
        v16 = -1;
        if ( v15 == 1 )
        {
          v17 = 0LL;
          v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, CAutoPlayParams **))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 &IID_IImmersiveSystemMode,
                 &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                 &v17);
          if ( v9 >= 0 )
            v9 = (*(__int64 (__fastcall **)(CAutoPlayParams *, int *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
          v10 = v17;
          if ( v17 )
          {
            v17 = 0LL;
            (*(void (__fastcall **)(CAutoPlayParams *))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
        if ( v9 >= 0 && (v15 > 1 || !v16) )
        {
          CAutoPlayParams::_QueryRunningObject(v10, *((struct CMountPoint **)this + 5), v6, &v14);
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CDefView *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          {
            v7 = v14;
            goto LABEL_24;
          }
          v7 = v14;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            20LL,
            &WPP_01d0d9291a7536a030593bf7b94196e6_Traceguids,
            v6,
            v14);
        }
      }
    }
    v11 = WPP_GLOBAL_Control;
LABEL_24:
    v12 = v18;
    if ( !v18 )
      goto LABEL_32;
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    goto LABEL_26;
  }
  return v7;
}
