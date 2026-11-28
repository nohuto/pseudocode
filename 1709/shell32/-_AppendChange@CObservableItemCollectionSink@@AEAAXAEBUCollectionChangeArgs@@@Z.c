/*
 * XREFs of ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x180367074
 * Callers:
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x180362F90 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1803653C0 (-OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180365610 (-OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180365820 (-OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___ @ 0x18035FD28 (BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___.c)
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x18036212C (--0CollectionChangeArgs@@QEAA@AEBU0@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x180366688 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAJ_K0@Z @ 0x180367B90 (-_EnsureCapacity@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollecti.c)
 */

void __fastcall CObservableItemCollectionSink::_AppendChange(
        CObservableItemCollectionSink *this,
        const struct CollectionChangeArgs *a2)
{
  RTL_SRWLOCK *v2; // rsi
  bool v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  bool v9; // zf
  CollectionChangeArgs *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  CObservableItemCollectionSink *v14; // [rsp+40h] [rbp+8h] BYREF
  CObservableItemCollectionSink *v15; // [rsp+50h] [rbp+18h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 104);
  AcquireSRWLockExclusive((PSRWLOCK)this + 13);
  v5 = *((_DWORD *)this + 28) != -2147483638 && !*((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 10) == 1LL && *(_DWORD *)(*((_QWORD *)this + 9) + 4LL) == 1 )
    goto LABEL_16;
  if ( *((_DWORD *)a2 + 1) == 1 )
  {
    *((_BYTE *)this + 116) = 1;
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((__int64)this + 72);
    v6 = *((_QWORD *)this + 10);
    if ( v6 == *((_QWORD *)this + 12)
      && (int)CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_EnsureCapacity(
                (char *)this + 72,
                v6 + 1) < 0 )
    {
      goto LABEL_16;
    }
    ++*((_QWORD *)this + 10);
    v7 = 32LL * *((_QWORD *)this + 10);
    v8 = *((_QWORD *)this + 9) - 32LL;
    v9 = v8 + v7 == 0;
    v10 = (CollectionChangeArgs *)(v8 + v7);
  }
  else
  {
    v11 = *((_QWORD *)this + 10);
    if ( v11 == *((_QWORD *)this + 12)
      && (int)CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_EnsureCapacity(
                (char *)this + 72,
                v11 + 1) < 0 )
    {
      goto LABEL_16;
    }
    ++*((_QWORD *)this + 10);
    v12 = 32LL * *((_QWORD *)this + 10);
    v13 = *((_QWORD *)this + 9) - 32LL;
    v9 = v12 + v13 == 0;
    v10 = (CollectionChangeArgs *)(v12 + v13);
  }
  if ( !v9 )
    CollectionChangeArgs::CollectionChangeArgs(v10, a2);
LABEL_16:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( v5 )
  {
    v15 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
    v14 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
    BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58_(*((_QWORD *)this + 8), &v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  }
}
