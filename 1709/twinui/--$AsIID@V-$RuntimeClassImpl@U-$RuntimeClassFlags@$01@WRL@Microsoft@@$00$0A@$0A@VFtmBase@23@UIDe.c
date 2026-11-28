/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIDesktopNotificationActivator@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIDesktopNotificationActivator@@VCImmersiveShellComponentWithGITSite@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180077B54
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIDesktopNotificationActivator@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077B20 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180077B20.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  __int64 v8; // r10
  BOOL IsEqualGUID; // eax
  const _GUID *v10; // rcx
  __int64 v11; // r10
  int v12; // r11d
  const _GUID *v13; // rcx
  __int64 v14; // r10
  int v15; // ebx
  int v16; // ebx

  *ppvObject = 0LL;
  if ( *(_QWORD *)&riid->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( InlineIsEqualGUID(riid, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
      || InlineIsEqualGUID(v3, &GUID_00000003_0000_0000_c000_000000000046) )
    {
      *v4 = v5;
      v16 = 0;
      goto LABEL_12;
    }
    if ( InlineIsEqualGUID(v6, &GUID_1a7e31ea_c744_4ac4_a0f6_d274c9314863) )
    {
      *v4 = v8;
      v16 = 0;
LABEL_11:
      if ( v16 < 0 )
        return (unsigned int)v16;
LABEL_12:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
      return (unsigned int)v16;
    }
    IsEqualGUID = InlineIsEqualGUID(v7, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352);
    v12 = -2147467262;
    if ( IsEqualGUID || InlineIsEqualGUID(v10, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *v4 = v11;
    }
    else
    {
      if ( !InlineIsEqualGUID(v13, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        v15 = v12;
        goto LABEL_10;
      }
      *v4 = v14 + 8;
    }
    v15 = 0;
LABEL_10:
    v16 = v12 & (v15 >> 31);
    goto LABEL_11;
  }
  *ppvObject = implements;
  ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite> *, const _GUID *, void **, const _GUID *))implements->AddRef)(
    implements,
    riid,
    ppvObject,
    riid);
  return 0LL;
}
