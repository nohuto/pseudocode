/*
 * XREFs of ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803F9368
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803F4020 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008CF28 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800907E4 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803EFB9C (--$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$As@UIObjectWithItem@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803EFD08 (--$As@UIObjectWithItem@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIO.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1803EFE88 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803F33D4 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?Resize@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_KAEBVWeakRef@WRL@Microsoft@@@Z @ 0x1803F778C (-Resize@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Micr.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803F9058 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x1803FAEC0 (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_GetItem(
        CObservableItemCollection *this,
        unsigned int a2,
        unsigned int a3,
        struct IInspectable **a4)
{
  __int64 v4; // rbx
  unsigned __int64 v6; // r15
  int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct IUnknown *v14; // rbx
  __int64 *v15; // rax
  volatile int *v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rcx
  void (*v20)(void); // rax
  int v21; // eax
  volatile int *v22; // rdx
  __int64 v23; // rcx
  void (*v24)(void); // rax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v27; // [rsp+48h] [rbp-31h]
  __int64 *v28; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v29[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v30; // [rsp+60h] [rbp-19h] BYREF
  struct IUnknown *v31; // [rsp+68h] [rbp-11h] BYREF
  __int64 v32; // [rsp+70h] [rbp-9h] BYREF
  __int64 v33; // [rsp+78h] [rbp-1h] BYREF

  v4 = *((_QWORD *)this + 19);
  v6 = a3;
  v31 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v33);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 56LL))(
         v4,
         a2,
         (unsigned int)v6,
         &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
         &v33);
  if ( v9 >= 0 )
  {
    v32 = 0LL;
    v27 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.ObservableItem",
      0x28u,
      0x27u);
    v10 = v27;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    v9 = Windows::Foundation::ActivateInstance<IInspectable>(v10, &v32);
    if ( v9 < 0 )
      goto LABEL_45;
    v9 = Microsoft::WRL::ComPtr<IInspectable>::As<IObjectWithItem>(&v32, (__int64 *)&v31);
    if ( v9 < 0 )
      goto LABEL_45;
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v31->lpVtbl[1].QueryInterface)(v31, v33);
    if ( v9 < 0 )
      goto LABEL_45;
    CObservableItemCollection::_SetWindowOnItem(this, v31);
    *(_QWORD *)v29 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v29);
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))v31->lpVtbl->QueryInterface)(
           v31,
           &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3,
           v29);
    if ( v9 >= 0 )
    {
      v11 = *((_QWORD *)this + 31);
      if ( v11 )
      {
        v28 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64 **))(*(_QWORD *)v11 + 48LL))(v11, 0LL, v32, &v28) >= 0
          && v28 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v29 + 48LL))(*(_QWORD *)v29, 0LL);
        }
        if ( v9 >= 0 )
        {
          v12 = *((_QWORD *)this + 31);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
          if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64 **))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 1LL,
                 v32,
                 &v28) >= 0
            && v28 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v29 + 48LL))(*(_QWORD *)v29, 1LL);
          }
          if ( v9 >= 0 )
            v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v29 + 56LL))(
                   *(_QWORD *)v29,
                   *((_QWORD *)this + 31));
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      }
      else
      {
        if ( *((_QWORD *)this + 27) )
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v29 + 48LL))(*(_QWORD *)v29, 0LL);
        if ( v9 < 0 )
          goto LABEL_44;
        if ( *((_QWORD *)this + 28) )
          v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v29 + 48LL))(*(_QWORD *)v29, 1LL);
      }
      if ( v9 >= 0 )
      {
        v28 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
        v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))v31->lpVtbl->QueryInterface)(
               v31,
               &GUID_9715007e_ea54_470a_aa65_c31cadde5c75,
               &v28);
        if ( v9 >= 0 )
        {
          v13 = *((_QWORD *)this + 30);
          if ( v13 )
          {
            v30 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, v32, &v30);
            if ( v9 >= 0 )
              v9 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v28 + 48))(v28, v30);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v28 + 48))(v28, *((_QWORD *)this + 29));
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
        if ( v9 >= 0 )
        {
          v14 = v31;
          v28 = &v30;
          v30 = 0LL;
          v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v28);
          if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(v14, v15) >= 0 )
          {
            if ( v6 >= *((_QWORD *)this + 33) )
            {
              v28 = 0LL;
              CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::Resize(
                (_QWORD *)this + 32,
                (unsigned int)(v6 + 1),
                (__int64 *)&v28);
            }
            v17 = *((_QWORD *)this + 32);
            v18 = v30;
            if ( *(_QWORD *)(v17 + 8 * v6) != v30 )
            {
              if ( v30 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
              v19 = *(_QWORD *)(v17 + 8 * v6);
              *(_QWORD *)(v17 + 8 * v6) = v18;
              if ( v19 )
              {
                v20 = *(void (**)(void))(*(_QWORD *)v19 + 16LL);
                if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                    v19,
                    v16);
                else
                  v20();
              }
            }
          }
          v21 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IInspectable **))v31->lpVtbl->QueryInterface)(
                  v31,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a4);
          v23 = v30;
          v9 = v21;
          if ( v30 )
          {
            v30 = 0LL;
            v24 = *(void (**)(void))(*(_QWORD *)v23 + 16LL);
            if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                v23,
                v22);
            else
              v24();
          }
        }
      }
    }
LABEL_44:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v29);
LABEL_45:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    goto LABEL_49;
  }
  if ( (int)CObservableItemCollection::_GetCurrentVersion(this, v29) >= 0 && v29[0] != a2 )
  {
    *a4 = 0LL;
    v9 = 0;
    CObservableItemCollectionSink::AppendResetChange(*((CObservableItemCollectionSink **)this + 20), 0);
  }
LABEL_49:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v33);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
  return (unsigned int)v9;
}
