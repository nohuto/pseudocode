/*
 * XREFs of ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x18036ADCC
 * Callers:
 *     ?OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180366BC0 (-OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x180366F20 (-OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026B00 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1802505FC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1802E8DF4 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_fdf3a51bcd1d388b2fb684eb4d78836c__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_ @ 0x180361B5C (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_fdf3a51bcd1d388b2fb684eb4d78836c__Wind.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803621F4 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803621F4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___ @ 0x1803627C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_183c6780391331a899f97b441430d141___.c)
 *     _lambda_183c6780391331a899f97b441430d141_::_lambda_183c6780391331a899f97b441430d141_ @ 0x180362B74 (_lambda_183c6780391331a899f97b441430d141_--_lambda_183c6780391331a899f97b441430d141_.c)
 *     _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_ @ 0x1803635C8 (_lambda_183c6780391331a899f97b441430d141_--__lambda_183c6780391331a899f97b441430d141_.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180363B60 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803678BC (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x180369224 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 *     ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x180369518 (-_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z.c)
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x180369E6C (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x18036BE60 (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_HandleCollectionResetEvent(CObservableItemCollection *this)
{
  bool v2; // si
  int CurrentSizeAndVersion; // ebx
  char v4; // al
  __int64 *v5; // rax
  int v6; // r15d
  __int64 v7; // rbx
  __int64 v8; // rdi
  CObservableItemCollectionSink *v9; // rsi
  _DWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rbx
  volatile int *v14; // rdx
  __int128 v16; // [rsp+48h] [rbp-49h] BYREF
  __int128 v17; // [rsp+58h] [rbp-39h] BYREF
  __int64 v18[6]; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v19; // [rsp+98h] [rbp+7h] BYREF
  unsigned int v20; // [rsp+9Ch] [rbp+Bh] BYREF
  __int64 v21; // [rsp+A0h] [rbp+Fh] BYREF
  struct IObjectCollection *v22; // [rsp+A8h] [rbp+17h] BYREF
  CObservableItemCollectionSink *v23; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+B8h] [rbp+27h] BYREF
  __int64 v25; // [rsp+C0h] [rbp+2Fh] BYREF

  ++*((_DWORD *)this + 36);
  v2 = 0;
  CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(this, &v19, &v20);
  v4 = CurrentSizeAndVersion == -2147483638;
  if ( *((_BYTE *)this + 312) != v4 )
  {
    *((_BYTE *)this + 312) = v4;
    CObservableItemCollection::_SendPropertyChangedNotification(this, L"System_IsLoadingCount");
  }
  if ( CurrentSizeAndVersion >= 0 && v19 && *((_DWORD *)this + 73) )
  {
    v21 = 0LL;
    *(_QWORD *)&v16 = &v21;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v16);
    if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                v5) >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
      v6 = CObservableItemCollection::_CopyCacheEntriesForHandlingReset(this, &v22);
      if ( v6 >= 0 )
      {
        v7 = *((_QWORD *)this + 41);
        *(_QWORD *)&v16 = v7;
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v8 = *((_QWORD *)this + 19);
        *(_QWORD *)&v17 = v8;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
        v9 = (CObservableItemCollectionSink *)*((_QWORD *)this + 20);
        v23 = v9;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v23);
        v25 = 0LL;
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
               *((_QWORD *)this + 19),
               &GUID_f7d7e387_43a0_42f0_8795_ba97ca511003,
               &v25) >= 0
          || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24),
              (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
                *((_QWORD *)this + 19),
                &GUID_898dfafb_86c3_4fbf_bede_c9976b3944a4,
                &v24) >= 0) )
        {
          *(_QWORD *)&v17 = v21;
          if ( v21 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
          ProcessResetEvent(v19, v20, v7, v8, v9, (__int64)v22, (CObservableItemCollectionSink **)&v17);
        }
        else
        {
          v10 = (_DWORD *)lambda_183c6780391331a899f97b441430d141_::_lambda_183c6780391331a899f97b441430d141_(
                            (__int64)v18,
                            &v19,
                            &v20,
                            (__int64 *)&v16,
                            &v17,
                            &v23,
                            &v22,
                            &v21);
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___(v11, v10);
          lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_(v18);
        }
        v2 = v6 >= 0;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
    }
    v12 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else if ( CurrentSizeAndVersion != -2147483638 )
  {
    CObservableItemCollection::_ClearItemCache(this, CurrentSizeAndVersion, v19, v20);
    v23 = 0LL;
    LODWORD(v21) = 0;
    LODWORD(v22) = 0;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                (__int64 *)&v23,
                &v22,
                (int *)&v21) >= 0 )
    {
      *(_QWORD *)&v16 = 0LL;
      *(_QWORD *)&v17 = this;
      *((_QWORD *)&v17 + 1) = v23;
      AcquireSRWLockExclusive((PSRWLOCK)this + 22);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        (__int64 *)&v16,
        (volatile int *)this + 42);
      if ( this != (CObservableItemCollection *)-176LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 22);
      v13 = v16;
      if ( (_QWORD)v16 )
      {
        v16 = v17;
        Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_fdf3a51bcd1d388b2fb684eb4d78836c__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_(
          &v16,
          v13,
          (__int64)this + 168);
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v13,
          v14);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
  }
  return v2 ? 0x8000000A : 0;
}
