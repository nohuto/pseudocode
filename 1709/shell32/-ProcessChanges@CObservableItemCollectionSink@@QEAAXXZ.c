/*
 * XREFs of ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x180365958
 * Callers:
 *     CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58___::Dispatch @ 0x1803632D0 (CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58___--Dispatch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180362700 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??_GCollectionChangeArgs@@QEAAPEAXI@Z @ 0x180362CD4 (--_GCollectionChangeArgs@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x180366688 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 */

void __fastcall CObservableItemCollectionSink::ProcessChanges(CObservableItemCollectionSink *this)
{
  __int64 v1; // rbx
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r14d
  unsigned int v5; // r15d
  int v6; // edi
  unsigned int v7; // r12d
  __int64 *v8; // rdi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-20h]
  unsigned int v14; // [rsp+38h] [rbp-18h]
  unsigned int v15; // [rsp+3Ch] [rbp-14h]
  __int128 v16; // [rsp+40h] [rbp-10h] BYREF

  v1 = *((_QWORD *)this + 7);
  if ( !v1 )
  {
    v3 = (RTL_SRWLOCK *)((char *)this + 104);
    AcquireSRWLockExclusive((PSRWLOCK)this + 13);
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((char *)this + 72);
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
    return;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*((_QWORD *)this + 7));
  if ( *((int *)this + 28) < 0 )
    goto LABEL_28;
  while ( 1 )
  {
    v4 = 0;
    v5 = 0;
    v16 = 0LL;
    v6 = 0;
    v7 = 0;
    AcquireSRWLockExclusive((PSRWLOCK)this + 13);
    if ( *((_QWORD *)this + 10) )
    {
      v8 = (__int64 *)*((_QWORD *)this + 9);
      v13 = *v8;
      v14 = *((_DWORD *)v8 + 2);
      v15 = *((_DWORD *)v8 + 3);
      Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)&v16, v8 + 2);
      Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)&v16 + 1, v8 + 3);
      if ( *((_QWORD *)this + 10) )
      {
        CollectionChangeArgs::`scalar deleting destructor'(*((CollectionChangeArgs **)this + 9));
        if ( *((_QWORD *)this + 10) != 1LL )
          memmove(
            *((void **)this + 9),
            (const void *)(*((_QWORD *)this + 9) + 32LL),
            32 * (*((_QWORD *)this + 10) - 1LL));
        --*((_QWORD *)this + 10);
      }
      v6 = HIDWORD(v13);
      v5 = v14;
      v4 = v13;
      if ( HIDWORD(v13) == 1 )
        *((_BYTE *)this + 116) = 0;
      v7 = v15;
    }
    if ( this != (CObservableItemCollectionSink *)-104LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 13);
    if ( !v6 )
      break;
    v9 = v6 - 1;
    if ( !v9 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, v4, 0LL);
      goto LABEL_25;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v1 + 48LL))(v1, v4, v5, v7, 0);
      goto LABEL_25;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v1 + 56LL))(
              v1,
              v4,
              v5,
              v7,
              0);
      goto LABEL_22;
    }
    if ( v11 == 1 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 64LL))(v1, v16, *((_QWORD *)&v16 + 1));
LABEL_22:
      *((_DWORD *)this + 28) = v12;
    }
LABEL_25:
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v16 + 1);
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v16);
    if ( *((int *)this + 28) < 0 )
      goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v16 + 1);
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v16);
LABEL_28:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
