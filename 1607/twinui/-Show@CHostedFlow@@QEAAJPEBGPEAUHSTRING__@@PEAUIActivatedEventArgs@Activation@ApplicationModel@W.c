/*
 * XREFs of ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18027F1F0
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x18027E9F0 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002B6E4 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800B5A38 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027DE6C (--$As@UIDuiElementProvider@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z @ 0x18027DF50 (--$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x18027F7D4 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 */

__int64 __fastcall CHostedFlow::Show(
        CHostedFlow *this,
        const WCHAR *a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        IUnknown *pUnk)
{
  __int64 v6; // rcx
  int AgileReference; // ebx
  IAgileReference *v11; // rcx
  IAgileReference *v12; // rbx
  __int64 v13; // rdx
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  IUnknown *v17; // rdi
  IAgileReference *v18; // rcx
  char *v19; // rdx
  IAgileReference *v20; // rdi
  IAgileReference_vtbl *v21; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 *v23; // rax
  IAgileReference *v25; // [rsp+40h] [rbp-81h] BYREF
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp-79h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-71h] BYREF
  __int64 v28; // [rsp+58h] [rbp-69h] BYREF
  int v29; // [rsp+60h] [rbp-61h] BYREF
  tagRECT *p_Rect; // [rsp+68h] [rbp-59h] BYREF
  DirectUI::Element *v31; // [rsp+70h] [rbp-51h] BYREF
  void *ppv; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v33; // [rsp+80h] [rbp-41h] BYREF
  HWND hWnd; // [rsp+88h] [rbp-39h] BYREF
  HWND phwnd; // [rsp+90h] [rbp-31h] BYREF
  float v36; // [rsp+98h] [rbp-29h] BYREF
  float v37; // [rsp+9Ch] [rbp-25h]
  float v38; // [rsp+A0h] [rbp-21h]
  float v39; // [rsp+A4h] [rbp-1Dh]
  tagRECT Rect; // [rsp+A8h] [rbp-19h] BYREF
  _DWORD v41[4]; // [rsp+B8h] [rbp-9h] BYREF

  v6 = *((_QWORD *)this + 10);
  if ( v6 )
  {
    *((_QWORD *)this + 10) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  AgileReference = 0;
  if ( pUnk )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
                       pUnk,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v11 = ppAgileReference;
    }
    else
    {
      v11 = (IAgileReference *)*((_QWORD *)this + 10);
      *((_QWORD *)this + 10) = ppAgileReference;
    }
    if ( v11 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
    }
  }
  if ( AgileReference >= 0 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = CoCreateInstance(
                       &CLSID_PopupWindowFactory,
                       0LL,
                       1u,
                       &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                       (LPVOID *)&ppAgileReference);
    if ( AgileReference >= 0 )
    {
      AgileReference = ((__int64 (__fastcall *)(IAgileReference *, __int64))ppAgileReference->Resolve)(
                         ppAgileReference,
                         4096LL);
      if ( AgileReference >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        AgileReference = SHCreateItemInKnownFolder(
                           &FOLDERID_AppsFolder,
                           0x4000u,
                           a2,
                           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           &ppv);
        if ( AgileReference >= 0 )
        {
          AgileReference = ((__int64 (__fastcall *)(IUnknown *, float *))pUnk->__vftable[2].QueryInterface)(pUnk, &v36);
          if ( AgileReference >= 0 )
          {
            AgileReference = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))pUnk->__vftable[2].AddRef)(pUnk, &v33);
            if ( AgileReference >= 0 )
            {
              AgileReference = IUnknown_GetWindow(pUnk, &phwnd);
              if ( AgileReference >= 0 )
              {
                v12 = ppAgileReference;
                punk = 0LL;
                v41[0] = (int)v36;
                v41[1] = (int)v37;
                v41[2] = (int)(float)(v38 + v36);
                v41[3] = (int)(float)(v39 + v37);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
                v14 = WinRtPlacementToFlyoutPlacement(v33, v13, v12->__vftable);
                AgileReference = (*(__int64 (__fastcall **)(IAgileReference *, HWND, _DWORD *, _QWORD, void *, IUnknown **))(v15 + 56))(
                                   v12,
                                   phwnd,
                                   v41,
                                   v14,
                                   ppv,
                                   &punk);
                if ( AgileReference >= 0 )
                {
                  v16 = *((_QWORD *)this + 11);
                  v17 = punk;
                  if ( v16 )
                  {
                    *((_QWORD *)this + 11) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
                  }
                  AgileReference = 0;
                  if ( v17 )
                  {
                    v25 = 0LL;
                    AgileReference = RoGetAgileReference(
                                       AGILEREFERENCE_DEFAULT,
                                       &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                                       v17,
                                       &v25);
                    if ( AgileReference < 0 )
                    {
                      v18 = v25;
                    }
                    else
                    {
                      v18 = (IAgileReference *)*((_QWORD *)this + 11);
                      *((_QWORD *)this + 11) = v25;
                    }
                    if ( v18 )
                    {
                      v25 = 0LL;
                      ((void (__fastcall *)(IAgileReference *))v18->Release)(v18);
                    }
                  }
                  if ( AgileReference >= 0 )
                  {
                    v19 = this ? (char *)this + 40 : 0LL;
                    AgileReference = ((__int64 (__fastcall *)(IUnknown *, char *))pUnk->__vftable[3].QueryInterface)(
                                       pUnk,
                                       v19);
                    if ( AgileReference >= 0 )
                    {
                      AgileReference = IUnknown_GetWindow(punk, &hWnd);
                      if ( AgileReference >= 0 )
                      {
                        v25 = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
                        AgileReference = CoCreateInstance(
                                           &CLSID_HostedApplicationActivationManager,
                                           0LL,
                                           1u,
                                           &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                           (LPVOID *)&v25);
                        if ( AgileReference >= 0 )
                        {
                          AgileReference = ((__int64 (__fastcall *)(IAgileReference *, GUID *, HWND, __int64, int))v25->Resolve)(
                                             v25,
                                             &GUID_NULL,
                                             hWnd,
                                             2LL,
                                             0x1000000);
                          if ( AgileReference >= 0 )
                          {
                            GetWindowRect(hWnd, &Rect);
                            v28 = 0LL;
                            IUnknown_SetSite(v25, (IUnknown *)this + 2);
                            v20 = v25;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                            v21 = v20->__vftable;
                            StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
                            AgileReference = ((__int64 (__fastcall *)(IAgileReference *, _QWORD, tagRECT *, const WCHAR *, PCWSTR, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, __int64 *))v21[1].AddRef)(
                                               v20,
                                               0LL,
                                               &Rect,
                                               a2,
                                               StringRawBuffer,
                                               a4,
                                               &v28);
                            IUnknown_SetSite(v25, 0LL);
                            if ( AgileReference >= 0 )
                              AgileReference = Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
                                                 &v28,
                                                 (__int64 *)this + 13);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                          }
                        }
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
                        if ( AgileReference >= 0 )
                        {
                          *(_QWORD *)&Rect.left = 0LL;
                          p_Rect = &Rect;
                          v23 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&p_Rect);
                          AgileReference = Microsoft::WRL::AsWeak<CHostedFlow>((__int64)this, v23);
                          if ( AgileReference >= 0 )
                          {
                            AgileReference = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 128LL))(
                                               *((_QWORD *)this + 13),
                                               *(_QWORD *)&Rect.left);
                            if ( AgileReference >= 0 )
                            {
                              p_Rect = 0LL;
                              AgileReference = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IDuiElementProvider>(
                                                 (_QWORD *)this + 13,
                                                 (__int64 *)&p_Rect);
                              if ( AgileReference >= 0 )
                              {
                                v31 = 0LL;
                                AgileReference = (*(__int64 (__fastcall **)(tagRECT *, DirectUI::Element **))(*(_QWORD *)&p_Rect->left + 24LL))(
                                                   p_Rect,
                                                   &v31);
                                if ( AgileReference >= 0 )
                                {
                                  AgileReference = ((__int64 (__fastcall *)(IUnknown *, __int64 *, IAgileReference **))pUnk->__vftable[2].Release)(
                                                     pUnk,
                                                     &v28,
                                                     &v25);
                                  if ( AgileReference >= 0 )
                                  {
                                    AgileReference = GetScaleFactorForWindow(hWnd, &v29);
                                    if ( AgileReference >= 0 )
                                    {
                                      AgileReference = DirectUI::Element::SetWidth(v31, (int)v28 * v29 / 100);
                                      if ( AgileReference >= 0 )
                                      {
                                        AgileReference = DirectUI::Element::SetHeight(v31, (int)v25 * v29 / 100);
                                        if ( AgileReference >= 0 )
                                        {
                                          AgileReference = ((__int64 (__fastcall *)(IUnknown *, DirectUI::Element *))punk->__vftable[14].AddRef)(
                                                             punk,
                                                             v31);
                                          if ( AgileReference >= 0 )
                                          {
                                            AgileReference = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[11].AddRef)(punk);
                                            if ( AgileReference >= 0 )
                                            {
                                              IUnknown_SetSite(*((IUnknown **)this + 13), punk);
                                              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 13)
                                                                                             + 104LL))(
                                                *((_QWORD *)this + 13),
                                                0LL,
                                                0LL);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&p_Rect);
                            }
                          }
                          Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)&Rect.left);
                        }
                      }
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  }
  return (unsigned int)AgileReference;
}
