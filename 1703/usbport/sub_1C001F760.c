/*
 * XREFs of sub_1C001F760 @ 0x1C001F760
 * Callers:
 *     CompletionFunction @ 0x1C0001BB0 (CompletionFunction.c)
 *     sub_1C001F730 @ 0x1C001F730 (sub_1C001F730.c)
 *     sub_1C0042550 @ 0x1C0042550 (sub_1C0042550.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0017708 @ 0x1C0017708 (sub_1C0017708.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C0021010 @ 0x1C0021010 (sub_1C0021010.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0040678 @ 0x1C0040678 (sub_1C0040678.c)
 */

void __fastcall sub_1C001F760(_QWORD *Object, int a2)
{
  ULONG_PTR v2; // rbx
  PVOID PoolWithTag; // rax
  signed __int64 v5; // rdi
  __int64 v6; // rsi
  KIRQL v7; // al
  KIRQL v8; // r15
  signed __int64 *v9; // rax
  __int64 v10; // rcx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  __int64 *v14; // rax
  __int64 v15; // rdi
  int v16; // eax
  void *v17; // rax
  void *v18; // rax
  ULONG TimeIncrement; // eax

  v2 = Object[8];
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( a2 == 3 )
  {
    if ( *(_DWORD *)v2 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x70627375u);
    v5 = (signed __int64)PoolWithTag;
    if ( PoolWithTag )
      sub_1C0023700(PoolWithTag, 0LL, 56LL);
    else
      v5 = Object[8] + 552LL;
    if ( v5 )
    {
      v6 = Object[8];
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 512));
      *(_DWORD *)(v5 + 24) = 1380927861;
      *(_QWORD *)(v5 + 16) = Object;
      v8 = v7;
      if ( v5 == v6 + 552 )
      {
        *(_WORD *)(v5 + 48) = 256;
        ++*(_DWORD *)(v6 + 544);
      }
      else
      {
        *(_DWORD *)(v5 + 28) = 1231907187;
        *(_WORD *)(v5 + 48) = 1;
        *(_QWORD *)(v5 + 32) = v5;
        *(_QWORD *)(v5 + 40) = v5;
        v9 = *(signed __int64 **)(v6 + 536);
        if ( *v9 != v6 + 528 )
          __fastfail(3u);
        *(_QWORD *)v5 = v6 + 528;
        *(_QWORD *)(v5 + 8) = v9;
        *v9 = v5;
        *(_QWORD *)(v6 + 536) = v5;
      }
      ++*(_DWORD *)(v6 + 520);
      KeReadStateEvent((PRKEVENT)(v6 + 744));
      KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 512), v8);
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 5232), v5, 0LL) )
      {
        v10 = *(_QWORD *)(v2 + 5224);
        if ( v10 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1C004A590)(v10, -20000LL, 0LL, 0LL);
        }
        else
        {
          TimeIncrement = KeQueryTimeIncrement();
          KeSetTimer((PKTIMER)(v2 + 5160), (LARGE_INTEGER)(int)(-9999 - TimeIncrement), (PKDPC)(v2 + 5096));
        }
        return;
      }
LABEL_29:
      sub_1C0018BF0(*(_QWORD *)(v5 + 16), v5);
      sub_1C0017004(v5);
    }
  }
  else
  {
    if ( !a2 )
    {
      sub_1C0014520(v2, *(_DWORD *)v2, 0x4F444648u);
      return;
    }
    v11 = a2 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 2;
        if ( v13 )
        {
          if ( v13 == 1 )
          {
            v14 = (__int64 *)sub_1C0017708((__int64)Object, 0LL, 559052648);
            v15 = (__int64)v14;
            if ( v14 )
            {
              if ( _InterlockedExchange((volatile __int32 *)(v2 + 5016), 1) )
              {
                sub_1C0018BF0(v14[2], (__int64)v14);
                sub_1C0017004(v15);
              }
              else
              {
                sub_1C0021010(Object, *(PIO_WORKITEM *)(v2 + 5024), sub_1C0033B70, DelayedWorkQueue, v14, 1);
              }
            }
          }
        }
        else
        {
          sub_1C0040678();
        }
      }
      else
      {
        v16 = *(_DWORD *)(v2 + 1328);
        if ( (v16 & 0x10) == 0 )
        {
          *(_DWORD *)(v2 + 1328) = v16 | 0x10;
          v17 = (void *)sub_1C0017708((__int64)Object, 0LL, 1886549331);
          v5 = (signed __int64)v17;
          if ( v17 )
          {
            if ( !KeInsertQueueDpc((PRKDPC)(v2 + 5032), v17, 0LL) )
              goto LABEL_29;
          }
        }
      }
    }
    else
    {
      v18 = (void *)sub_1C0017708((__int64)Object, 0LL, 559052648);
      v5 = (signed __int64)v18;
      if ( v18 && !KeInsertQueueDpc((PRKDPC)(v2 + 4952), v18, 0LL) )
        goto LABEL_29;
    }
  }
}
