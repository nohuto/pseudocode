/*
 * XREFs of ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802A5FB4
 * Callers:
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1802A7340 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?LockExclusive@ObjectWithIamLock@@QEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1802A71F4 (-LockExclusive@ObjectWithIamLock@@QEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ??4?$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180563B40 (--4-$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>::DeliverChainLinkEventInternal(
        __int64 a1,
        int a2)
{
  char v3; // si
  __int64 *v4; // rbx
  __int64 v5; // rax
  unsigned int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+20h] BYREF

  if ( a2 >= 0 )
  {
    if ( a2 <= 1 )
    {
      v3 = 0;
      while ( 1 )
      {
        v9 = 0LL;
        ObjectWithIamLock::LockExclusive(a1, &v10);
        if ( *(_BYTE *)(a1 + 49) )
        {
          if ( !v3 )
            break;
        }
        v3 = 1;
        *(_BYTE *)(a1 + 49) = 1;
        if ( !*(_BYTE *)(a1 + 48) )
          goto LABEL_18;
        *(_BYTE *)(a1 + 48) = 0;
        v4 = (__int64 *)(a1 + 40);
        if ( *(_QWORD *)(a1 + 40) )
          goto LABEL_13;
        if ( !*(_QWORD *)(a1 + 24) )
          goto LABEL_18;
        if ( *v4 )
        {
LABEL_13:
          Microsoft::WRL::ComPtr<IOSTaskCompletion>::operator=(&v9, a1 + 40);
          v7 = *v4;
          if ( *v4 )
          {
            *v4 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          *(_BYTE *)(a1 + 48) = *(_QWORD *)(a1 + 24) != 0LL;
          v6 = 1;
        }
        else
        {
          v5 = Microsoft::WRL::ComPtr<IOSTaskCompletion>::operator=(a1 + 40, a1 + 24);
          Microsoft::WRL::ComPtr<IOSTaskCompletion>::operator=(&v9, v5);
          v6 = 0;
        }
        v8 = v9;
        if ( !v9 )
        {
LABEL_18:
          *(_BYTE *)(a1 + 49) = 0;
          break;
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, v8, v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
    }
    else if ( a2 == 2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, 0LL);
    }
  }
}
