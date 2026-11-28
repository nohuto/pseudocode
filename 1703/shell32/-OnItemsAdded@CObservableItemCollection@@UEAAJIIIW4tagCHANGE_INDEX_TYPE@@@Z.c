/*
 * XREFs of ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180367160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026B00 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_fdf3a51bcd1d388b2fb684eb4d78836c__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_ @ 0x180361B5C (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_fdf3a51bcd1d388b2fb684eb4d78836c__Wind.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803621F4 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803621F4.c)
 *     ??$_InsertAt@$$QEAVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ$$QEAVWeakRef@WRL@Microsoft@@_K@Z @ 0x180362AC8 (--$_InsertAt@$$QEAVWeakRef@WRL@Microsoft@@@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180363B60 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x18036BE60 (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 *     WPP_SF_qd @ 0x18036C9AC (WPP_SF_qd.c)
 */

__int64 __fastcall CObservableItemCollection::OnItemsAdded(__int64 a1, int a2, int a3, int a4)
{
  int *v4; // rsi
  int v5; // r14d
  unsigned __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdx
  volatile int *v10; // rdx
  int v12[4]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-10h] BYREF

  *(_DWORD *)(a1 + 216) = 0;
  v4 = (int *)(a1 + 224);
  *(_DWORD *)(a1 + 220) = a2;
  v5 = a4;
  *(_DWORD *)(a1 + 224) = a3;
  if ( a4 )
  {
    v12[0] = 1;
    do
    {
      ++*(_DWORD *)(a1 + 212);
      v7 = (unsigned int)*v4;
      *(_DWORD *)(a1 + 228) = v5 - 1;
      if ( *(_QWORD *)(a1 + 184) > v7 )
      {
        *(_QWORD *)&v13 = 0LL;
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_InsertAt<Microsoft::WRL::WeakRef &&>(
          (_QWORD *)(a1 + 176),
          &v13,
          v7);
        if ( (_QWORD)v13 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
      {
        WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, v7, a1 - 80, *v4);
      }
      v15 = 0LL;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                  &v15,
                  v12,
                  v4) >= 0 )
      {
        *(_QWORD *)&v13 = 0LL;
        *(_QWORD *)&v14 = a1 - 80;
        *((_QWORD *)&v14 + 1) = v15;
        AcquireSRWLockExclusive((PSRWLOCK)(a1 + 96));
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
          (__int64 *)&v13,
          (volatile int *)(a1 + 88));
        if ( a1 != -96 )
          ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 96));
        v8 = v13;
        if ( (_QWORD)v13 )
        {
          v9 = v13;
          v13 = v14;
          Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_fdf3a51bcd1d388b2fb684eb4d78836c__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_(
            &v13,
            v9,
            a1 + 88);
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v8,
            v10);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      ++*v4;
      --v5;
    }
    while ( v5 );
  }
  CObservableItemCollection::_SendPropertyChangedNotification(
    (CObservableItemCollection *)(a1 - 80),
    L"System_ItemCount");
  return 0LL;
}
