/*
 * XREFs of ?QueueNotification@CNotificationDispatcherBase@@UEAAJPEAUIDispatchNotification@@@Z @ 0x180482EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1804830E8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CNotificationDispatcherBase::QueueNotification(
        CNotificationDispatcherBase *this,
        struct IDispatchNotification *a2)
{
  RTL_SRWLOCK *v2; // r14
  int v5; // edi
  __int64 v6; // rdx
  __int64 *v7; // rdx
  struct IDispatchNotification *v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 24);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  v5 = 0;
  if ( *((_BYTE *)this + 32) && *((_QWORD *)this + 2) )
  {
    v9 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
    v6 = *((_QWORD *)this + 6);
    if ( v6 != *((_QWORD *)this + 8)
      || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (char *)this + 40,
                 v6 + 1),
          v5 >= 0) )
    {
      v7 = (__int64 *)(*((_QWORD *)this + 5) + 8 * (*((_QWORD *)this + 6))++);
      if ( v7 )
      {
        *v7 = 0LL;
        if ( v7 != (__int64 *)&v9 )
        {
          *v7 = (__int64)a2;
          a2 = 0LL;
        }
      }
    }
    if ( a2 )
      (*(void (__fastcall **)(struct IDispatchNotification *))(*(_QWORD *)a2 + 16LL))(a2);
    if ( v5 >= 0 )
      PostMessageW(*((HWND *)this + 2), 0x400u, 0LL, 0LL);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return (unsigned int)v5;
}
