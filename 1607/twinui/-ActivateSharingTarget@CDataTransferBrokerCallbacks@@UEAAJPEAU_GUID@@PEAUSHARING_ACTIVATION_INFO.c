/*
 * XREFs of ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x1804D5BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD7D8 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1804D6464 (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1804D6818 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MEMShareTargetHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804D7B9C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MEMShareTargetHost@@@wil@@CAX_NW4Rep.c)
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x1804D7FB4 (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEA.c)
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x1804D851C (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ActivateSharingTarget(
        CDataTransferBrokerCallbacks *this,
        struct _GUID *a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IInspectable *a4)
{
  __int128 v4; // xmm0
  HRESULT SharingActivationInfo; // edi
  IUnknown *v9; // rbx
  int v10; // edi
  struct IPopupWindow *v11; // rbx
  IUnknown *v12; // r15
  IAgileReference **v13; // r14
  IAgileReference *v14; // rcx
  IUnknown *v15; // r15
  IAgileReference **v16; // r14
  IAgileReference *v17; // rcx
  IUnknown *v18; // r14
  IAgileReference *v19; // rdx
  __int16 v21; // [rsp+28h] [rbp-51h]
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  struct IHostedApplicationFrameWindow *v24; // [rsp+50h] [rbp-29h] BYREF
  struct IPopupWindow *v25; // [rsp+58h] [rbp-21h] BYREF
  IUnknown *ppunk; // [rsp+60h] [rbp-19h] BYREF
  IUnknown *v27; // [rsp+68h] [rbp-11h] BYREF
  IUnknown *pUnk; // [rsp+70h] [rbp-9h] BYREF
  HWND hWnd; // [rsp+78h] [rbp-1h] BYREF
  CTaskWindow *v30; // [rsp+80h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp+Fh] BYREF

  v4 = (__int128)*a2;
  v30 = (CTaskWindow *)a4;
  *(_OWORD *)((char *)this + 184) = v4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v30);
  FreeSharingActivationInfo((CDataTransferBrokerCallbacks *)((char *)this + 104));
  v21 = *((_WORD *)a3 + 20);
  SharingActivationInfo = CreateSharingActivationInfo(
                            *(_QWORD *)a3,
                            *((unsigned int *)a3 + 2),
                            *((_QWORD *)a3 + 2),
                            *((_QWORD *)a3 + 3),
                            *((_QWORD *)a3 + 4),
                            v21,
                            (char *)a3 + 48,
                            (char *)this + 104);
  if ( SharingActivationInfo >= 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_MEMShareTargetHost>::ReportUsageToService();
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    SharingActivationInfo = CDataTransferBrokerCallbacks::_CreateFrameWindow(
                              (CDataTransferBrokerCallbacks *)((char *)this - 56),
                              *((const unsigned __int16 **)this + 15),
                              &hWnd,
                              &v25);
    if ( SharingActivationInfo >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      SharingActivationInfo = CoCreateInstance(
                                &CLSID_HostedApplicationActivationManager,
                                0LL,
                                1u,
                                &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                (LPVOID *)&punk);
      if ( SharingActivationInfo >= 0 )
      {
        SharingActivationInfo = ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND, __int64, int))punk->__vftable[1].QueryInterface)(
                                  punk,
                                  &GUID_NULL,
                                  hWnd,
                                  2LL,
                                  4);
        if ( SharingActivationInfo >= 0 )
        {
          GetWindowRect(hWnd, &Rect);
          IUnknown_SetSite(punk, (IUnknown *)this - 7);
          v9 = punk;
          v10 = -(*((_QWORD *)this + 13) != 0LL);
          v24 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          SharingActivationInfo = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, _QWORD, const unsigned __int16 *, struct IInspectable *, struct IHostedApplicationFrameWindow **))v9->__vftable[1].Release)(
                                    v9,
                                    v10 & 0x40000,
                                    &Rect,
                                    *((_QWORD *)this + 15),
                                    L"Windows.ShareTarget",
                                    a4,
                                    &v24);
          IUnknown_SetSite(punk, 0LL);
          if ( SharingActivationInfo >= 0 )
          {
            v11 = v25;
            pUnk = 0LL;
            SharingActivationInfo = (**(__int64 (__fastcall ***)(struct IPopupWindow *, GUID *, IUnknown **))v25)(
                                      v25,
                                      &GUID_00000000_0000_0000_c000_000000000046,
                                      &pUnk);
            if ( SharingActivationInfo >= 0 )
            {
              v12 = pUnk;
              v13 = (IAgileReference **)((char *)this + 200);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
              SharingActivationInfo = 0;
              if ( v12 )
              {
                ppAgileReference = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
                SharingActivationInfo = RoGetAgileReference(
                                          AGILEREFERENCE_DEFAULT,
                                          &GUID_00000000_0000_0000_c000_000000000046,
                                          v12,
                                          &ppAgileReference);
                if ( SharingActivationInfo >= 0 )
                {
                  v14 = *v13;
                  *v13 = ppAgileReference;
                  ppAgileReference = v14;
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
              }
              if ( SharingActivationInfo >= 0 )
              {
                v27 = 0LL;
                SharingActivationInfo = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, IUnknown **))v24)(
                                          v24,
                                          &GUID_00000000_0000_0000_c000_000000000046,
                                          &v27);
                if ( SharingActivationInfo >= 0 )
                {
                  v15 = v27;
                  v16 = (IAgileReference **)((char *)this + 208);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
                  SharingActivationInfo = 0;
                  if ( v15 )
                  {
                    ppAgileReference = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
                    SharingActivationInfo = RoGetAgileReference(
                                              AGILEREFERENCE_DEFAULT,
                                              &GUID_00000000_0000_0000_c000_000000000046,
                                              v15,
                                              &ppAgileReference);
                    if ( SharingActivationInfo >= 0 )
                    {
                      v17 = *v16;
                      *v16 = ppAgileReference;
                      ppAgileReference = v17;
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
                  }
                  if ( SharingActivationInfo >= 0 )
                  {
                    ppunk = 0LL;
                    SharingActivationInfo = SHGetThreadRef(&ppunk);
                    if ( SharingActivationInfo >= 0 )
                    {
                      v18 = ppunk;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
                      SharingActivationInfo = 0;
                      if ( v18 )
                      {
                        ppAgileReference = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
                        SharingActivationInfo = RoGetAgileReference(
                                                  AGILEREFERENCE_DEFAULT,
                                                  &GUID_00000000_0000_0000_c000_000000000046,
                                                  v18,
                                                  &ppAgileReference);
                        if ( SharingActivationInfo >= 0 )
                        {
                          v19 = (IAgileReference *)*((_QWORD *)this + 27);
                          *((_QWORD *)this + 27) = ppAgileReference;
                          ppAgileReference = v19;
                        }
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
                      }
                      if ( SharingActivationInfo >= 0 )
                        SharingActivationInfo = CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
                                                  (CDataTransferBrokerCallbacks *)((char *)this - 56),
                                                  v24,
                                                  v11);
                    }
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&ppunk);
                  }
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v27);
              }
            }
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&pUnk);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
  return (unsigned int)SharingActivationInfo;
}
