/*
 * XREFs of ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x18040F338
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x18040EEE8 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1804108C4 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ @ 0x18040F054 (-AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180410828 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ??4?$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180563B40 (--4-$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
        __int64 a1,
        int a2)
{
  char v4; // si
  __int64 *v5; // rbx
  __int64 v6; // rax
  unsigned int v7; // ebp
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+60h] [rbp+18h] BYREF

  ObjectWithSrwLock::AssertLockNotHeld((RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 8) + 4LL) + a1 + 8));
  if ( a2 >= 0 )
  {
    if ( a2 <= 1 )
    {
      v4 = 0;
      while ( 1 )
      {
        v10 = 0LL;
        ObjectWithSrwLock::LockExclusive(a1 + *(int *)(*(_QWORD *)(a1 + 8) + 4LL) + 8LL, &v11);
        if ( *(_BYTE *)(a1 + 49) )
        {
          if ( !v4 )
            break;
        }
        v4 = 1;
        *(_BYTE *)(a1 + 49) = 1;
        if ( !*(_BYTE *)(a1 + 48) )
          goto LABEL_18;
        *(_BYTE *)(a1 + 48) = 0;
        v5 = (__int64 *)(a1 + 40);
        if ( *(_QWORD *)(a1 + 40) )
          goto LABEL_13;
        if ( !*(_QWORD *)(a1 + 24) )
          goto LABEL_18;
        if ( *v5 )
        {
LABEL_13:
          Microsoft::WRL::ComPtr<IOSTaskCompletion>::operator=(&v10, a1 + 40);
          v8 = *v5;
          if ( *v5 )
          {
            *v5 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          *(_BYTE *)(a1 + 48) = *(_QWORD *)(a1 + 24) != 0LL;
          v7 = 1;
        }
        else
        {
          v6 = Microsoft::WRL::ComPtr<IOSTaskCompletion>::operator=(a1 + 40, a1 + 24);
          Microsoft::WRL::ComPtr<IOSTaskCompletion>::operator=(&v10, v6);
          v7 = 0;
        }
        v9 = v10;
        if ( !v10 )
        {
LABEL_18:
          *(_BYTE *)(a1 + 49) = 0;
          break;
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, v9, v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
    }
    else if ( a2 == 2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, 0LL);
    }
  }
}
