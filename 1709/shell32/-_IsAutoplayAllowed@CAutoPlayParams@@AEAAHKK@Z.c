/*
 * XREFs of ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x180256C3C
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180253F98 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x18025655C (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x180257FBC (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801B96E8 (WPP_SF_Dd.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x1801E6380 (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z @ 0x1802578BC (-_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x1803C33A4 (-AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z.c)
 */

__int64 __fastcall CAutoPlayParams::_IsAutoplayAllowed(CAutoPlayParams *this, int a2, int a3)
{
  _DWORD *v3; // rax
  int v6; // ebx
  __int64 v7; // rcx
  int v8; // esi
  unsigned int v9; // ebx
  CAutoPlayParams *v10; // rcx
  HRESULT v11; // edi
  CAutoPlayParams *v12; // rcx
  CPublishedItemsService *v13; // rcx
  __int64 v14; // rdx
  int v16; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-2Ch] BYREF
  int v18; // [rsp+38h] [rbp-28h] BYREF
  CAutoPlayParams *v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-10h] BYREF

  v3 = &unk_18057A3E4;
  v6 = 0;
  v7 = 17LL;
  do
  {
    if ( (a2 & *(v3 - 1)) != 0 )
      v6 |= *v3;
    v3 += 2;
    --v7;
  }
  while ( v7 );
  if ( !*((_QWORD *)this + 8) )
    *((_QWORD *)this + 8) = GetForegroundWindow();
  v8 = v6 | a3;
  v16 = CMountPoint::AppAllowsAutoRun(*((CMountPoint **)this + 5), *((HWND *)this + 8), v8);
  v9 = v16;
  if ( !v16 )
    SQMAutoPlayAction(3);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids, v8);
  }
  if ( v16 )
  {
    ppv = 0LL;
    v11 = CoCreateInstance(
            &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
            0LL,
            4u,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &ppv);
    if ( v11 < 0 )
    {
      CAutoPlayParams::_QueryRunningObject(v10, *((struct CMountPoint **)this + 5), v8, &v16);
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        v9 = v16;
      }
      else
      {
        v9 = v16;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids,
          v8);
        v13 = WPP_GLOBAL_Control;
      }
LABEL_35:
      if ( v11 < 0 && v13 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 8) != 0 )
        WPP_SF_d(*((_QWORD *)v13 + 2), 0x16u, (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids, v11);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return v9;
    }
    v20 = 0LL;
    v11 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v20);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v17);
      if ( v11 >= 0 )
      {
        v18 = -1;
        if ( v17 == 1 )
        {
          v19 = 0LL;
          v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, CAutoPlayParams **))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  &IID_IImmersiveSystemMode,
                  &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                  &v19);
          if ( v11 >= 0 )
            v11 = (*(__int64 (__fastcall **)(CAutoPlayParams *, int *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
          v12 = v19;
          if ( v19 )
          {
            v19 = 0LL;
            (*(void (__fastcall **)(CAutoPlayParams *))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        if ( v11 >= 0 && (v17 > 1 || !v18) )
        {
          CAutoPlayParams::_QueryRunningObject(v12, *((struct CMountPoint **)this + 5), v8, &v16);
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          {
            v9 = v16;
LABEL_28:
            v14 = v20;
            if ( v20 )
            {
              v20 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              v13 = WPP_GLOBAL_Control;
            }
            goto LABEL_35;
          }
          v9 = v16;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x14u,
            (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids,
            v8);
        }
      }
    }
    v13 = WPP_GLOBAL_Control;
    goto LABEL_28;
  }
  return v9;
}
