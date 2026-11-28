/*
 * XREFs of ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803F9EFC
 * Callers:
 *     ?OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1803F5B30 (-OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x1803F5FE0 (-OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800907E4 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1803EFE88 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803F0778 (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803F0ECC (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803F0ECC.c)
 *     ??$QueueTask@V_lambda_183c6780391331a899f97b441430d141_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_183c6780391331a899f97b441430d141_@@@Z @ 0x1803F155C (--$QueueTask@V_lambda_183c6780391331a899f97b441430d141_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_183c6780391331a899f97b441430d141_::_lambda_183c6780391331a899f97b441430d141_ @ 0x1803F1974 (_lambda_183c6780391331a899f97b441430d141_--_lambda_183c6780391331a899f97b441430d141_.c)
 *     _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_ @ 0x1803F2434 (_lambda_183c6780391331a899f97b441430d141_--__lambda_183c6780391331a899f97b441430d141_.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803F68FC (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x1803F8318 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 *     ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1803F8614 (-_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z.c)
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x1803F8F58 (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z.c)
 *     ?_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z @ 0x1803FAE28 (-_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_HandleCollectionResetEvent(CObservableItemCollection *this)
{
  bool v2; // r15
  unsigned int v3; // r12d
  int CurrentSizeAndVersion; // ebx
  __int64 *v5; // rax
  int v6; // r13d
  __int64 *v7; // rbx
  __int64 v8; // rdi
  CObservableItemCollectionSink *v9; // rsi
  _DWORD *v10; // rax
  __int64 v11; // rcx
  struct IObjectCollection *v12; // r14
  __int64 *v13; // rax
  __int64 v14; // rcx
  void (*v15)(void); // rax
  __int64 *v17; // [rsp+48h] [rbp-49h] BYREF
  CObservableItemCollectionSink *v18; // [rsp+50h] [rbp-41h] BYREF
  __int64 v19; // [rsp+58h] [rbp-39h] BYREF
  __int64 v20[6]; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v21; // [rsp+90h] [rbp-1h] BYREF
  unsigned int v22; // [rsp+94h] [rbp+3h] BYREF
  __int64 v23; // [rsp+98h] [rbp+7h] BYREF
  struct IObjectCollection *v24; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+B8h] [rbp+27h] BYREF

  ++*((_DWORD *)this + 36);
  v2 = 0;
  v3 = -2147483638;
  CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(this, &v21, &v22);
  CObservableItemCollection::_SetIsLoadingCountFlag(this, CurrentSizeAndVersion == -2147483638);
  if ( CurrentSizeAndVersion >= 0 && v21 && *((_DWORD *)this + 73) )
  {
    v23 = 0LL;
    v17 = &v23;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
    if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                v5) >= 0 )
    {
      v24 = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v24);
      v6 = CObservableItemCollection::_CopyCacheEntriesForHandlingReset(this, &v24);
      if ( v6 >= 0 )
      {
        v7 = (__int64 *)*((_QWORD *)this + 41);
        v17 = v7;
        if ( v7 )
          (*(void (__fastcall **)(__int64 *))(*v7 + 8))(v7);
        v8 = *((_QWORD *)this + 19);
        v25 = v8;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v25);
        v9 = (CObservableItemCollectionSink *)*((_QWORD *)this + 20);
        v18 = v9;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
        v27 = 0LL;
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
               *((_QWORD *)this + 19),
               &GUID_f7d7e387_43a0_42f0_8795_ba97ca511003,
               &v27) >= 0
          || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26),
              (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
                *((_QWORD *)this + 19),
                &GUID_898dfafb_86c3_4fbf_bede_c9976b3944a4,
                &v26) >= 0) )
        {
          v12 = v24;
          v13 = Microsoft::WRL::WeakRef::WeakRef(&v19, &v23);
          ProcessResetEvent(v21, v22, (__int64)v7, v8, v9, (__int64)v12, v13);
        }
        else
        {
          v10 = (_DWORD *)lambda_183c6780391331a899f97b441430d141_::_lambda_183c6780391331a899f97b441430d141_(
                            (__int64)v20,
                            &v21,
                            &v22,
                            (__int64 *)&v17,
                            &v25,
                            &v18,
                            &v24,
                            &v23);
          v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_183c6780391331a899f97b441430d141_>(v11, v10);
          lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_(v20);
        }
        v2 = v6 >= 0;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v24);
    }
    v14 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      v15 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
      if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v14,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      else
        v15();
    }
  }
  else
  {
    if ( CurrentSizeAndVersion == -2147483638 )
      return 0;
    CObservableItemCollection::_ClearItemCache(this, CurrentSizeAndVersion, v21, v22);
    v25 = 0LL;
    LODWORD(v23) = 0;
    LODWORD(v24) = 0;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                &v25,
                (int *)&v24,
                (int *)&v23) >= 0 )
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        (__int64)this + 168,
        (__int64)this,
        v25);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  }
  if ( !v2 )
    return 0;
  return v3;
}
