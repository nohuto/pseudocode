/*
 * XREFs of ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x1803F57D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIItemEventSink@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803EFC80 (--$As@UIItemEventSink@@@-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ??$BeginInvoke@V_lambda_e06a986b332aaefa0e130a3c94120dd0_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_e06a986b332aaefa0e130a3c94120dd0_@@@Z @ 0x1803F0060 (--$BeginInvoke@V_lambda_e06a986b332aaefa0e130a3c94120dd0_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803F0778 (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803F0ECC (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803F0ECC.c)
 *     ??0TranslateResetEvent@@QEAA@AEBU0@@Z @ 0x1803F2400 (--0TranslateResetEvent@@QEAA@AEBU0@@Z.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x1803F8318 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z @ 0x1803F8E80 (-_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z.c)
 *     ?_SendItemChanged@CObservableItemCollection@@AEAAXI@Z @ 0x1803FA644 (-_SendItemChanged@CObservableItemCollection@@AEAAXI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x1803FAEC0 (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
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
  struct IUnknown *v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v15[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF

  v5 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)v15 = v5;
  *(_DWORD *)(v5 + 96) = 0;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v15);
  v14 = (struct IUnknown *)v5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
  BeginInvoke<_lambda_e06a986b332aaefa0e130a3c94120dd0_>(*(_QWORD *)(v5 + 48), (__int64 *)&v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v15);
  if ( a4 < 0 )
  {
    if ( a4 == -2147467259 )
    {
      CObservableItemCollection::_ClearItemCache((CObservableItemCollection *)(a1 - 72), 0, a2, a3);
      *(_QWORD *)v15 = 0LL;
      LODWORD(v17) = 0;
      LODWORD(v14) = 0;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                  (__int64 *)v15,
                  (int *)&v14,
                  (int *)&v17) >= 0 )
        Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
          a1 + 96,
          a1 - 72,
          *(__int64 *)v15);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v15);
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
          (TranslateResetEvent *)v15,
          (const struct TranslateResetEvent *)(*a5 + 16 * v12));
        if ( v15[1] )
        {
          if ( v15[1] == 1 )
          {
            v14 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
            if ( (int)CObservableItemCollection::_GetCachedItemAt(
                        (CObservableItemCollection *)(a1 - 72),
                        v15[0],
                        (struct IObjectWithItem **)&v14) >= 0 )
            {
              ((void (__fastcall *)(struct IUnknown *, __int64))v14->lpVtbl[1].QueryInterface)(v14, v16);
              v17 = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IObjectWithItem>::As<IItemEventSink>(&v14, &v17) >= 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, 2LL, v16);
              CObservableItemCollection::_SetWindowOnItem((CObservableItemCollection *)(a1 - 72), v14);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
          }
        }
        else
        {
          CObservableItemCollection::_SendItemChanged((CObservableItemCollection *)(a1 - 72), v15[0]);
        }
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v16);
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
