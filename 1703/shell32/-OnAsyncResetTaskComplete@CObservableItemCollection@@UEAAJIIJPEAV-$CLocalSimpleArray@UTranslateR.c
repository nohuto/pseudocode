/*
 * XREFs of ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x1803667A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026B00 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIItemEventSink@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803610F0 (--$As@UIItemEventSink@@@-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___ @ 0x180361580 (BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_fdf3a51bcd1d388b2fb684eb4d78836c__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_ @ 0x180361B5C (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_fdf3a51bcd1d388b2fb684eb4d78836c__Wind.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803621F4 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803621F4.c)
 *     ??0TranslateResetEvent@@QEAA@AEBU0@@Z @ 0x18036359C (--0TranslateResetEvent@@QEAA@AEBU0@@Z.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180363B60 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x180369224 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z @ 0x180369DA0 (-_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z.c)
 *     ?_SendItemChanged@CObservableItemCollection@@AEAAXI@Z @ 0x18036B56C (-_SendItemChanged@CObservableItemCollection@@AEAAXI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x18036BFB0 (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CObservableItemCollection::OnAsyncResetTaskComplete(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        _QWORD *a5)
{
  __int64 v5; // rbx
  int v10; // ebx
  int v11; // r14d
  __int64 v12; // rax
  struct IUnknown *v13; // rbx
  struct IUnknown *v14; // rdx
  volatile int *v15; // rdx
  struct IUnknown *v17[2]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v18[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF

  v5 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)v18 = v5;
  *(_DWORD *)(v5 + 96) = 0;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v18);
  v17[0] = (struct IUnknown *)v5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v17);
  BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58_(*(_QWORD *)(v5 + 48), v17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
  if ( a4 < 0 )
  {
    if ( a4 == -2147467259 )
    {
      CObservableItemCollection::_ClearItemCache((CObservableItemCollection *)(a1 - 72), 0, a2, a3);
      *(_QWORD *)v18 = 0LL;
      LODWORD(v20) = 0;
      LODWORD(v17[0]) = 0;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                  (__int64 *)v18,
                  v17,
                  (int *)&v20) >= 0 )
      {
        v17[0] = 0LL;
        *(_QWORD *)&v20 = a1 - 72;
        *((_QWORD *)&v20 + 1) = *(_QWORD *)v18;
        AcquireSRWLockExclusive((PSRWLOCK)(a1 + 104));
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
          (__int64 *)v17,
          (volatile int *)(a1 + 96));
        if ( a1 != -104 )
          ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 104));
        v13 = v17[0];
        if ( v17[0] )
        {
          v14 = v17[0];
          *(_OWORD *)v17 = v20;
          Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_fdf3a51bcd1d388b2fb684eb4d78836c__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_(
            v17,
            (__int64)v14,
            a1 + 96);
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)v13,
            v15);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 228) = a3;
    v10 = a2 - *(_DWORD *)(a1 + 220);
    if ( v10 < 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 56LL))(
        a1 + 8,
        a3,
        a2,
        *(_DWORD *)(a1 + 220) - a2,
        2);
    v11 = 0;
    if ( a5[1] )
    {
      v12 = 0LL;
      do
      {
        TranslateResetEvent::TranslateResetEvent(
          (TranslateResetEvent *)v18,
          (const struct TranslateResetEvent *)(*a5 + 16 * v12));
        if ( v18[1] )
        {
          if ( v18[1] == 1 )
          {
            v17[0] = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
            if ( (int)CObservableItemCollection::_GetCachedItemAt(
                        (CObservableItemCollection *)(a1 - 72),
                        v18[0],
                        (struct IObjectWithItem **)v17) >= 0 )
            {
              ((void (__fastcall *)(struct IUnknown *, __int64))v17[0]->lpVtbl[1].QueryInterface)(v17[0], v19);
              *(_QWORD *)&v20 = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IObjectWithItem>::As<IItemEventSink>(v17, (__int64 *)&v20) >= 0 )
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, 2LL, v19);
              CObservableItemCollection::_SetWindowOnItem((CObservableItemCollection *)(a1 - 72), v17[0]);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
          }
        }
        else
        {
          CObservableItemCollection::_SendItemChanged((CObservableItemCollection *)(a1 - 72), v18[0]);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
        v12 = ++v11;
      }
      while ( (unsigned __int64)v11 < a5[1] );
    }
    if ( v10 > 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 48LL))(
        a1 + 8,
        a3,
        *(unsigned int *)(a1 + 220),
        (unsigned int)v10,
        2);
  }
  return 0LL;
}
