/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveAppCrusherNotification@@UIMsaWindowManager@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveAppCrusherNotification@@UIMsaWindowManager@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180077088
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveAppCrusherNotification@@UIMsaWindowManager@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077080 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180077080.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const _GUID *v6; // rcx
  Microsoft::WRL::FtmBase **v7; // r8
  Microsoft::WRL::FtmBase *v8; // r10
  const _GUID *v9; // rcx
  _DWORD *v10; // r9
  __int64 v11; // r11
  int v12; // ebx
  int v13; // eax
  const _GUID *v14; // rcx
  __int64 v15; // r10
  const _GUID *v16; // r9

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v3, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v7 = v8;
      goto LABEL_18;
    }
    v12 = -2147467262;
    if ( InlineIsEqualGUID(v6, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *v7 = (Microsoft::WRL::FtmBase *)v11;
    }
    else
    {
      if ( *v10 != 1834041537
        || v10[1] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
        || v10[2] != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
        || v10[3] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
      {
        v13 = -2147467262;
LABEL_10:
        if ( v13 < 0 )
        {
          if ( InlineIsEqualGUID(v9, &GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad)
            || InlineIsEqualGUID(v14, &GUID_6932b003_ec34_43d7_9cbf_12a1e5a4ed24) )
          {
            *v7 = (Microsoft::WRL::FtmBase *)v15;
            v12 = 0;
          }
          else if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v15 + 8), v16, v7) >= 0 )
          {
            v12 = 0;
          }
          if ( v12 < 0 )
            return (unsigned int)v12;
          goto LABEL_19;
        }
LABEL_18:
        v12 = 0;
LABEL_19:
        (*v7)->AddRef(*v7);
        return (unsigned int)v12;
      }
      *v7 = (Microsoft::WRL::FtmBase *)(v11 + 8);
    }
    v13 = 0;
    goto LABEL_10;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
