/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18022A318
 * Callers:
 *     ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18022BA38 (-CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumb.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  int v3; // ebx
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  BOOL IsEqualGUID; // eax
  const _GUID *v8; // rcx
  _QWORD *v9; // r8
  _DWORD *v10; // r9
  __int64 v11; // r10
  int v12; // r11d
  __int64 v13; // r10
  int v14; // ebx

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID(v4, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c);
    v12 = -2147467262;
    if ( IsEqualGUID
      || (v11 += 24LL, *v10 == 1193703573)
      && v10[1] == *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data2
      && v10[2] == *(_DWORD *)GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4
      && v10[3] == *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4[4] )
    {
      *v9 = v11;
    }
    else if ( InlineIsEqualGUID(v8, &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6) )
    {
      *v9 = v13 + 8;
    }
    else
    {
      v3 = v12;
    }
    v14 = v12 & (v3 >> 31);
    if ( v14 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
    return (unsigned int)v14;
  }
}
