/*
 * XREFs of ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x180368C68
 * Callers:
 *     ?OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180364F10 (-OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x180365290 (-OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE134 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18024E02C (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x18035F93C (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x180360740 (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x180360E7C (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_180360E7C.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___ @ 0x180361464 (Windows--Internal--ComTaskPool--QueueTask__lambda_183c6780391331a899f97b441430d141___.c)
 *     _lambda_183c6780391331a899f97b441430d141_::_lambda_183c6780391331a899f97b441430d141_ @ 0x180361780 (_lambda_183c6780391331a899f97b441430d141_--_lambda_183c6780391331a899f97b441430d141_.c)
 *     _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_ @ 0x1803621DC (_lambda_183c6780391331a899f97b441430d141_--__lambda_183c6780391331a899f97b441430d141_.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x180365B70 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x180367284 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 *     ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x180367578 (-_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z.c)
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x180367D14 (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x180369AC0 (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_HandleCollectionResetEvent(CObservableItemCollection *this)
{
  bool v2; // bl
  int CurrentSizeAndVersion; // edi
  char v4; // al
  __int64 *v5; // rax
  int v6; // r15d
  __int64 *v7; // rbx
  __int64 v8; // rdi
  CObservableItemCollectionSink *v9; // rsi
  _DWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v14; // [rsp+48h] [rbp-39h] BYREF
  __int64 *v15; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v16[48]; // [rsp+58h] [rbp-29h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+7h] BYREF
  unsigned int v18; // [rsp+8Ch] [rbp+Bh] BYREF
  __int64 v19; // [rsp+90h] [rbp+Fh] BYREF
  struct IObjectCollection *v20; // [rsp+98h] [rbp+17h] BYREF
  CObservableItemCollectionSink *v21; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+A8h] [rbp+27h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+2Fh] BYREF

  ++*((_DWORD *)this + 42);
  v2 = 0;
  CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(this, &v17, &v18);
  v4 = CurrentSizeAndVersion == -2147483638;
  if ( *((_BYTE *)this + 336) != v4 )
  {
    *((_BYTE *)this + 336) = v4;
    CObservableItemCollection::_SendPropertyChangedNotification(this, L"System_IsLoadingCount");
  }
  if ( CurrentSizeAndVersion >= 0 && v17 && *((_DWORD *)this + 79) )
  {
    v19 = 0LL;
    v15 = &v19;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
    if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                v5) >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v20);
      v6 = CObservableItemCollection::_CopyCacheEntriesForHandlingReset(this, &v20);
      if ( v6 >= 0 )
      {
        v7 = (__int64 *)*((_QWORD *)this + 44);
        v15 = v7;
        if ( v7 )
          (*(void (__fastcall **)(__int64 *))(*v7 + 8))(v7);
        v8 = *((_QWORD *)this + 22);
        v14 = v8;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
        v9 = (CObservableItemCollectionSink *)*((_QWORD *)this + 23);
        v21 = v9;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v21);
        v23 = 0LL;
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 22))(
               *((_QWORD *)this + 22),
               &GUID_f7d7e387_43a0_42f0_8795_ba97ca511003,
               &v23) >= 0
          || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22),
              (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 22))(
                *((_QWORD *)this + 22),
                &GUID_898dfafb_86c3_4fbf_bede_c9976b3944a4,
                &v22) >= 0) )
        {
          v14 = v19;
          if ( v19 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
          ProcessResetEvent(v17, v18, (__int64)v7, v8, v9, (__int64)v20, &v14);
        }
        else
        {
          v10 = (_DWORD *)lambda_183c6780391331a899f97b441430d141_::_lambda_183c6780391331a899f97b441430d141_(
                            (__int64)v16,
                            &v17,
                            &v18,
                            (__int64 *)&v15,
                            &v14,
                            &v21,
                            &v20,
                            &v19);
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___(v11, v10);
          lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_((__int64)v16);
        }
        v2 = v6 >= 0;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v20);
    }
    v12 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else if ( CurrentSizeAndVersion != -2147483638 )
  {
    CObservableItemCollection::_ClearItemCache(this, CurrentSizeAndVersion, v17, v18);
    v21 = 0LL;
    LODWORD(v19) = 0;
    LODWORD(v20) = 0;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                (__int64 *)&v21,
                &v20,
                (int *)&v19) >= 0 )
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        (RTL_SRWLOCK *)this + 24,
        (__int64)this,
        (__int64)v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  }
  return v2 ? 0x8000000A : 0;
}
