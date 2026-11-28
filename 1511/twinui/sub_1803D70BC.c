/*
 * XREFs of sub_1803D70BC @ 0x1803D70BC
 * Callers:
 *     sub_1803D6C4C @ 0x1803D6C4C (sub_1803D6C4C.c)
 *     sub_1803D8498 @ 0x1803D8498 (sub_1803D8498.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D6DC0 @ 0x1803D6DC0 (sub_1803D6DC0.c)
 *     sub_1803D8390 @ 0x1803D8390 (sub_1803D8390.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803D70BC(__int64 a1, int a2)
{
  char v4; // bp
  __int64 *v5; // rax
  unsigned int v6; // r14d
  __int64 v7; // rbx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+18h] BYREF

  sub_1803D6DC0((RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 8) + 4LL) + a1 + 8));
  if ( a2 >= 0 )
  {
    if ( a2 <= 1 )
    {
      v4 = 0;
      while ( 1 )
      {
        v8 = 0LL;
        sub_1803D8390(a1 + *(int *)(*(_QWORD *)(a1 + 8) + 4LL) + 8LL, &SRWLock);
        if ( *(_BYTE *)(a1 + 49) )
        {
          if ( !v4 )
            break;
        }
        v4 = 1;
        *(_BYTE *)(a1 + 49) = 1;
        if ( !*(_BYTE *)(a1 + 48) )
          goto LABEL_16;
        *(_BYTE *)(a1 + 48) = 0;
        if ( *(_QWORD *)(a1 + 40) )
          goto LABEL_13;
        if ( !*(_QWORD *)(a1 + 24) )
          goto LABEL_16;
        if ( *(_QWORD *)(a1 + 40) )
        {
LABEL_13:
          sub_180006C98(&v8, (__int64 *)(a1 + 40));
          sub_180008184((__int64 *)(a1 + 40));
          *(_BYTE *)(a1 + 48) = *(_QWORD *)(a1 + 24) != 0LL;
          v6 = 1;
        }
        else
        {
          v5 = sub_180006C98((__int64 *)(a1 + 40), (__int64 *)(a1 + 24));
          sub_180006C98(&v8, v5);
          v6 = 0;
        }
        v7 = v8;
        if ( !v8 )
        {
LABEL_16:
          *(_BYTE *)(a1 + 49) = 0;
          break;
        }
        ReleaseSRWLockExclusive(SRWLock);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, v7, v6);
        sub_180008184(&v8);
      }
      ReleaseSRWLockExclusive(SRWLock);
      sub_180008184(&v8);
    }
    else if ( a2 == 2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 80LL))(a1, 0LL, 2LL);
    }
  }
}
