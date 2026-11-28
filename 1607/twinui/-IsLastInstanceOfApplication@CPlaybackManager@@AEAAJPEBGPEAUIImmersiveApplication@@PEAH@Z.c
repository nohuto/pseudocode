/*
 * XREFs of ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBGPEAUIImmersiveApplication@@PEAH@Z @ 0x1804A612C
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1804A5E10 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E4D7C (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::IsLastInstanceOfApplication(
        CPlaybackManager *this,
        const WCHAR *a2,
        struct IImmersiveApplication *a3,
        int *a4)
{
  void **GITSitePtr; // rax
  HRESULT v9; // edi
  void *v10; // rbx
  unsigned int i; // esi
  CEnumerableObjectCollection *v12; // rbx
  void *v13; // rbx
  void **v14; // rax
  bool v15; // bl
  void *v16; // rbx
  HSTRING_HEADER *v17; // rax
  void *v18; // rcx
  _BYTE v20[8]; // [rsp+30h] [rbp-69h] BYREF
  void *v21; // [rsp+38h] [rbp-61h] BYREF
  __int64 (__fastcall ***v22)(__int64, const GUID *, __int64 *); // [rsp+40h] [rbp-59h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-51h] BYREF
  int v24; // [rsp+4Ch] [rbp-4Dh] BYREF
  __int64 v25; // [rsp+50h] [rbp-49h] BYREF
  CEnumerableObjectCollection *v26; // [rsp+58h] [rbp-41h] BYREF
  void *v27; // [rsp+60h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-31h] BYREF
  int v29; // [rsp+70h] [rbp-29h] BYREF
  const WCHAR *v30; // [rsp+78h] [rbp-21h] BYREF
  HSTRING_HEADER v31; // [rsp+80h] [rbp-19h] BYREF

  v30 = a2;
  v24 = 0;
  ppvOut = 0LL;
  v26 = 0LL;
  v23 = 0;
  *a4 = 1;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&ppvOut);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &v21);
  v9 = IUnknown_QueryService(
         (IUnknown *)*GITSitePtr,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v21);
  if ( v9 >= 0 )
  {
    v10 = ppvOut;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v26);
    v9 = (*(__int64 (__fastcall **)(void *, const WCHAR *, CEnumerableObjectCollection **))(*(_QWORD *)v10 + 40LL))(
           v10,
           a2,
           &v26);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v26 + 24LL))(v26, &v23);
  }
  for ( i = 0; v9 >= 0 && i < v23; ++i )
  {
    v12 = v26;
    v22 = 0LL;
    v21 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
    v9 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, const GUID *, __int64 *)))(*(_QWORD *)v12 + 32LL))(
           v12,
           i,
           &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
           &v22);
    if ( v9 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *), int *))(*v22)[24])(
             v22,
             &v29);
      if ( v9 >= 0 )
      {
        if ( v29 )
        {
          if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v22, (__int64 *)&v21) >= 0 )
          {
            v13 = v21;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            v9 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v25);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveApplication *, int *))(*(_QWORD *)v25 + 104LL))(
                     v25,
                     a3,
                     &v24);
              if ( v9 >= 0 && !v24 )
              {
                *a4 = 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
                break;
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
  }
  v27 = 0LL;
  v14 = CWRLObjectWithGITSite::_GetGITSitePtr(this, &v21);
  v15 = IUnknown_QueryService(
          (IUnknown *)*v14,
          &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
          &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
          &v27) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v21);
  if ( v15 )
  {
    v16 = v27;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, &v30);
    if ( (*(int (__fastcall **)(void *, PVOID, _BYTE *))(*(_QWORD *)v16 + 64LL))(v16, v17[1].Reserved.Reserved1, v20) >= 0 )
    {
      if ( v20[0] )
        *a4 = 0;
    }
  }
  v18 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v9;
}
