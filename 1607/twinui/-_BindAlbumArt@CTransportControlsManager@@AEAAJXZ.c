/*
 * XREFs of ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1805714BC
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18056FEB4 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x180572900 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x18056B2C4 (-SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x18056B300 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     ??$AddTask@V_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@Z @ 0x18056EB90 (--$AddTask@V_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_80.c)
 *     ??$AddTask@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAAJK$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV_lambda_b22d6920e0fe95528284ade49c006c33_@@@Z @ 0x18056EC1C (--$AddTask@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V-$NativeString@V-$CoTaskMemPolicy@G@Inte.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x180571F50 (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     IPropertyStore_GetUnknown @ 0x18057652C (IPropertyStore_GetUnknown.c)
 */

__int64 __fastcall CTransportControlsManager::_BindAlbumArt(CTransportControlsManager *this)
{
  int v2; // eax
  __int64 v3; // rbx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rbx
  int Unknown; // edi
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int128 v16; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  __int64 v20; // [rsp+80h] [rbp+30h] BYREF
  __int64 v21; // [rsp+88h] [rbp+38h] BYREF

  if ( *((_QWORD *)this + 5) )
  {
    ScaleRelativePixelsForDevice(0LL);
    LODWORD(v20) = v2;
    ScaleRelativePixelsForDevice(0LL);
    v3 = *((_QWORD *)this + 5);
    HIDWORD(v20) = v4;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &v21);
    v8 = v20;
    if ( v5 < 0 )
      goto LABEL_9;
    v20 = 0LL;
    Unknown = IPropertyStore_GetUnknown(v21, v6, v7, &v20);
    if ( Unknown >= 0 )
    {
      CTransportControlsElement::SetAlbumArtBackground(*((DirectUI::Element ***)this + 1), 0);
      v10 = v20;
      v18 = v20;
      v17 = (unsigned __int16 *)this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
      v11 = *((_QWORD *)this + 17);
      v19 = v8;
      Unknown = shell::TaskScheduler::AddTask<_lambda_8022a4fe3e91619b1da70de7513bd20b_>(v11, (__int64)&v17);
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v12 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( Unknown < 0 )
    {
LABEL_9:
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      Unknown = CTransportControlsManager::_GetAppUserModelId(this, &v17);
      if ( Unknown >= 0 )
      {
        if ( v17 && *v17 )
        {
          v14 = *((_QWORD *)this + 17);
          *(_QWORD *)&v16 = this;
          *((_QWORD *)&v16 + 1) = v8;
          Unknown = shell::TaskScheduler::AddTask<_lambda_b22d6920e0fe95528284ade49c006c33_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                      v14,
                      v13,
                      (__int64 *)&v17,
                      &v16);
        }
        else
        {
          Unknown = -2147467261;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  else
  {
    Unknown = -2147467261;
  }
  if ( Unknown < 0 )
  {
    CTransportControlsElement::SetAlbumArtBackground(*((DirectUI::Element ***)this + 1), 0);
    CTransportControlsElement::SetAlbumArtImage(*((DirectUI::Element ***)this + 1), 0LL);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, &WPP_46a930304d7d31b58b8f5292b3375880_Traceguids, Unknown);
    }
  }
  return (unsigned int)Unknown;
}
