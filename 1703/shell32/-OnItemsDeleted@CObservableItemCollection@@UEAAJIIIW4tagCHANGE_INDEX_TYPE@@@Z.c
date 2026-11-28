/*
 * XREFs of ?OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803673E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026B00 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_fdf3a51bcd1d388b2fb684eb4d78836c__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_ @ 0x180361B5C (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_fdf3a51bcd1d388b2fb684eb4d78836c__Wind.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803621F4 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803621F4.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180363B60 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803686AC (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x18036BE60 (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 *     WPP_SF_qd @ 0x18036C9AC (WPP_SF_qd.c)
 */

__int64 __fastcall CObservableItemCollection::OnItemsDeleted(__int64 a1, int a2, __int64 a3, int a4)
{
  int *v4; // r15
  int v5; // r14d
  int v7; // esi
  unsigned __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rdx
  volatile int *v11; // rdx
  int v13[4]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  __int128 v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp-10h] BYREF

  *(_DWORD *)(a1 + 220) = a2;
  v4 = (int *)(a1 + 224);
  *(_DWORD *)(a1 + 224) = a3;
  v5 = a4;
  if ( a4 )
  {
    v13[0] = 2;
    v7 = 1 - a4;
    do
    {
      --*(_DWORD *)(a1 + 212);
      v8 = (unsigned int)*v4;
      *(_DWORD *)(a1 + 228) = v7;
      if ( *(_QWORD *)(a1 + 184) > v8 )
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(a1 + 176);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
      {
        WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, a3, a1 - 80, *v4);
      }
      v16 = 0LL;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                  &v16,
                  v13,
                  v4) >= 0 )
      {
        *(_QWORD *)&v14 = 0LL;
        *(_QWORD *)&v15 = a1 - 80;
        *((_QWORD *)&v15 + 1) = v16;
        AcquireSRWLockExclusive((PSRWLOCK)(a1 + 96));
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
          (__int64 *)&v14,
          (volatile int *)(a1 + 88));
        if ( a1 != -96 )
          ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 96));
        v9 = v14;
        if ( (_QWORD)v14 )
        {
          v10 = v14;
          v14 = v15;
          Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_fdf3a51bcd1d388b2fb684eb4d78836c__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_(
            &v14,
            v10,
            a1 + 88);
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v9,
            v11);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      ++v7;
      --v5;
    }
    while ( v5 );
  }
  CObservableItemCollection::_SendPropertyChangedNotification(
    (CObservableItemCollection *)(a1 - 80),
    L"System_ItemCount");
  return 0LL;
}
