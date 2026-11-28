/*
 * XREFs of ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x1802A443C
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802A0F40 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x1802A3C58 (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802A5E94 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x18024289C (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x1802842E0 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 *     ?_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z @ 0x1802A5040 (-_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x180433224 (-AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z.c)
 */

__int64 __fastcall CAutoPlayParams::_IsAutoplayAllowed(CAutoPlayParams *this, int a2, int a3)
{
  int v5; // ebx
  int v6; // r14d
  unsigned int v7; // esi
  CAutoPlayParams *v8; // rcx
  HRESULT Instance; // edi
  CAutoPlayParams *v10; // rcx
  __int64 v11; // r12
  __int64 v12; // rcx
  __int64 v13; // r14
  BOOL v15; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-10h] BYREF

  v5 = _DoDWORDMapping(a2, (const struct TWODWORDS *)&unk_180681CD0, 0x11u, 1);
  if ( !*((_QWORD *)this + 8) )
    *((_QWORD *)this + 8) = GetForegroundWindow();
  v6 = v5 | a3;
  v15 = CMountPoint::AppAllowsAutoRun(*((CMountPoint **)this + 5), *((HWND *)this + 8), v6);
  v7 = v15;
  if ( !v15 )
    SQMAutoPlayAction(3);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x13u,
      (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids,
      v6);
  if ( v15 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)SecuritySet);
    if ( Instance < 0 )
    {
      CAutoPlayParams::_QueryRunningObject(v8, *((struct CMountPoint **)this + 5), v6, &v15);
      v12 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
      {
        v7 = v15;
LABEL_32:
        if ( Instance < 0 && (_UNKNOWN *)v12 != &WPP_GLOBAL_Control && (*(_BYTE *)(v12 + 28) & 8) != 0 )
          WPP_SF_d(
            *(_QWORD *)(v12 + 16),
            22LL,
            &WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids,
            (unsigned int)Instance);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
        return v7;
      }
      v7 = v15;
      WPP_SF_dD(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x15u,
        (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids,
        v6);
LABEL_26:
      v12 = WPP_GLOBAL_Control;
      goto LABEL_32;
    }
    v19 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, SID *, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 &SID_IImmersiveMonitorService,
                 &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 &v19);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v17);
      if ( Instance >= 0 )
      {
        v16 = -1;
        if ( v17 == 1 )
        {
          v18 = 0LL;
          Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
                       *(_QWORD *)SecuritySet,
                       &IID_IImmersiveSystemMode,
                       &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                       &v18);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 24LL))(v18, &v16);
          v11 = v18;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        if ( Instance >= 0 && (v17 > 1 || !v16) )
        {
          CAutoPlayParams::_QueryRunningObject(v10, *((struct CMountPoint **)this + 5), v6, &v15);
          v12 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
          {
            v7 = v15;
            goto LABEL_24;
          }
          v7 = v15;
          WPP_SF_dD(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x14u,
            (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids,
            v6);
        }
      }
    }
    v12 = WPP_GLOBAL_Control;
LABEL_24:
    v13 = v19;
    if ( !v19 )
      goto LABEL_32;
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    goto LABEL_26;
  }
  return v7;
}
