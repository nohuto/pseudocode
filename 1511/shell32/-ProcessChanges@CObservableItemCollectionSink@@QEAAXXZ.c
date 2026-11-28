/*
 * XREFs of ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x1803D1304
 * Callers:
 *     ?Dispatch@?$CDispatchNotification@V_lambda_8ef884414c36ec889acf73846dd6b7c8_@@@@UEAAXXZ @ 0x1803CE760 (-Dispatch@-$CDispatchNotification@V_lambda_8ef884414c36ec889acf73846dd6b7c8_@@@@UEAAXXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800C9298 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x180165774 (--1CollectionChangeArgs@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18021F4A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1803D21D0 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 */

void __fastcall CObservableItemCollectionSink::ProcessChanges(CObservableItemCollectionSink *this)
{
  __int64 v1; // rbx
  unsigned int v3; // r14d
  unsigned int v4; // r15d
  int v5; // edi
  unsigned int v6; // r12d
  __int64 *v7; // rdi
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+30h] BYREF

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*((_QWORD *)this + 5));
    while ( 1 )
    {
      if ( *((int *)this + 24) < 0 )
      {
LABEL_29:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
        return;
      }
      v3 = 0;
      v4 = 0;
      v12 = 0LL;
      v13 = 0LL;
      v5 = 0;
      v14 = 0LL;
      v6 = 0;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 88, (__int64)&SRWLock);
      if ( *((_QWORD *)this + 8) )
      {
        v7 = (__int64 *)*((_QWORD *)this + 7);
        v12 = *v7;
        v13 = v7[1];
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v14, v7 + 2);
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v14 + 1, v7 + 3);
        if ( *((_QWORD *)this + 8) )
        {
          CollectionChangeArgs::~CollectionChangeArgs(*((CollectionChangeArgs **)this + 7));
          if ( *((_QWORD *)this + 8) != 1LL )
            memmove(
              *((void **)this + 7),
              (const void *)(*((_QWORD *)this + 7) + 32LL),
              32 * (*((_QWORD *)this + 8) - 1LL));
          --*((_QWORD *)this + 8);
        }
        v5 = HIDWORD(v12);
        v4 = v13;
        v3 = v12;
        if ( HIDWORD(v12) == 1 )
          *((_BYTE *)this + 100) = 0;
        v6 = HIDWORD(v13);
      }
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
        SRWLock = 0LL;
      }
      if ( !v5 )
      {
        CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)&v12);
        goto LABEL_29;
      }
      v8 = v5 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 != 1 )
              goto LABEL_25;
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 64LL))(
                    v1,
                    v14,
                    *((_QWORD *)&v14 + 1));
          }
          else
          {
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v1 + 56LL))(
                    v1,
                    v3,
                    v4,
                    v6,
                    0);
          }
          *((_DWORD *)this + 24) = v11;
        }
        else
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v1 + 48LL))(v1, v3, v4, v6, 0);
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, v3, 0LL);
      }
LABEL_25:
      CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)&v12);
    }
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 88, (__int64)&SRWLock);
  CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((char *)this + 56);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
