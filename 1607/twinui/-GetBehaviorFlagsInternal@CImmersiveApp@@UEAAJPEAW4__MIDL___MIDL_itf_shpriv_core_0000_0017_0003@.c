/*
 * XREFs of ?GetBehaviorFlagsInternal@CImmersiveApp@@UEAAJPEAW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0003@@@Z @ 0x1802A6270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IAMPrivate_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18016B54C (-IAMPrivate_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveApp::GetBehaviorFlagsInternal(
        unsigned __int64 this,
        enum __MIDL___MIDL_itf_shpriv_core_0000_0017_0003 *a2)
{
  int v4; // r14d
  void **GITSitePtr; // rbx
  void *v6; // rbx
  __int128 v8; // [rsp+28h] [rbp-28h] BYREF
  char v9; // [rsp+39h] [rbp-17h]
  char v10; // [rsp+3Ah] [rbp-16h]
  void *v11; // [rsp+80h] [rbp+30h] BYREF
  void *v12; // [rsp+88h] [rbp+38h] BYREF

  *(_DWORD *)a2 = 0;
  v11 = 0LL;
  if ( *(_BYTE *)(this + 512) )
  {
    v4 = -2147019873;
  }
  else
  {
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(this - 40), &v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
    v4 = IAMPrivate_QueryObject(
           (struct IUnknown *)*GITSitePtr,
           (const struct _GUID *)&SID_ImmersiveApplicationManagerPriv,
           &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
           &v11);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v12);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, __int128 *))(*(_QWORD *)v11 + 56LL))(
             v11,
             *(_QWORD *)(this + 392),
             &v8);
      if ( v4 >= 0 )
      {
        *(_DWORD *)a2 = *(_DWORD *)(this + 300);
        v4 = 0;
        if ( v9 || v10 )
        {
          v12 = 0LL;
          v6 = v11;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          if ( (*(int (__fastcall **)(void *, unsigned __int64, void **))(*(_QWORD *)v6 + 104LL))(
                 v6,
                 this & -(__int64)(this != 80),
                 &v12) < 0 )
            *(_DWORD *)a2 |= 0x80000000;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v4;
}
