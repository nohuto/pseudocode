/*
 * XREFs of sub_1C00173C0 @ 0x1C00173C0
 * Callers:
 *     sub_1C0011FA0 @ 0x1C0011FA0 (sub_1C0011FA0.c)
 *     sub_1C001ACE0 @ 0x1C001ACE0 (sub_1C001ACE0.c)
 *     sub_1C001B670 @ 0x1C001B670 (sub_1C001B670.c)
 *     sub_1C001E870 @ 0x1C001E870 (sub_1C001E870.c)
 *     sub_1C003A01C @ 0x1C003A01C (sub_1C003A01C.c)
 *     sub_1C003A140 @ 0x1C003A140 (sub_1C003A140.c)
 *     sub_1C0041444 @ 0x1C0041444 (sub_1C0041444.c)
 * Callees:
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C00175A0 @ 0x1C00175A0 (sub_1C00175A0.c)
 *     sub_1C0017708 @ 0x1C0017708 (sub_1C0017708.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C0019360 @ 0x1C0019360 (sub_1C0019360.c)
 *     sub_1C00395AC @ 0x1C00395AC (sub_1C00395AC.c)
 */

void __fastcall sub_1C00173C0(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdi
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rsi
  _QWORD *v8; // r13
  ULONG_PTR v9; // r15
  KIRQL v10; // al
  int v11; // eax
  __int64 v12; // rcx
  int v13; // r15d
  KIRQL v14; // [rsp+70h] [rbp+8h]
  KIRQL v15; // [rsp+78h] [rbp+10h]
  PVOID SystemArgument1; // [rsp+80h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v3 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v3 = 1447651442;
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
  }
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1056));
  v4 = sub_1C0019360(a1);
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)(v4 + 1032);
    if ( v6 )
    {
      if ( *(_DWORD *)(v6 + 16) != 1718767685 )
        KeBugCheckEx(0xFEu, 6uLL, v6, 0x66725045uLL, 0LL);
      v7 = *(_QWORD *)(v6 + 24);
      if ( *(_DWORD *)(v7 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v7, 0x50456368uLL, 0LL);
      if ( *(_DWORD *)(v7 + 504) == 2 )
      {
        v8 = (_QWORD *)sub_1C0017708(a1, 0LL, 1885620306LL);
        if ( v8 )
        {
          v9 = *(_QWORD *)(a1 + 64);
          if ( *(_DWORD *)v9 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, v9, 0x4F444648uLL, 0LL);
          v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 4608));
          *(_DWORD *)(v9 + 4616) = 1;
          v14 = v10;
          v11 = sub_1C00175A0(a1, v7, (unsigned int)&SystemArgument1, v5, 1752322117);
          v12 = *(_QWORD *)(a1 + 64);
          v13 = v11;
          if ( *(_DWORD *)v12 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
          *(_DWORD *)(v12 + 4616) = 0;
          KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 4608), v14);
          if ( v13 >= 0 && KeInsertQueueDpc((PRKDPC)(v1 + 4792), SystemArgument1, v8) )
          {
            *(_DWORD *)(v7 + 504) = 3;
          }
          else
          {
            sub_1C0018BF0(v8[2], v8);
            sub_1C0017004((__int64)v8);
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1056), v15);
  if ( v5 )
  {
    if ( *(_BYTE *)(v5 + 1116) )
      sub_1C00395AC(a1, 0LL);
  }
}
