/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x18018ECA8
 * Callers:
 *     ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x180106928 (-Advise@-$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotif.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800E4B28 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        void *a3)
{
  unsigned __int64 v3; // rbx
  int v5; // r8d
  unsigned __int64 v6; // r10
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v3 = 4294967294LL;
  v5 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v5 = 0;
    if ( a2 > v6 )
    {
      v8 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v6 > 0x1000 )
        v8 = v6 + 4096;
      v9 = v8;
      if ( a2 > v8 )
        v9 = a2;
      if ( v9 <= 0xFFFFFFFE )
      {
        v3 = v8;
        if ( a2 > v8 )
          v3 = a2;
      }
      v10 = 0LL;
      if ( is_mul_ok(v3, 8uLL) )
      {
        v5 = CTCoAllocPolicy::Realloc((IMalloc *)&v10, (v3 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v3, &v10);
        if ( v5 >= 0 )
        {
          *(_QWORD *)a1 = v10;
          *(_QWORD *)(a1 + 24) = v3;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v5;
}
