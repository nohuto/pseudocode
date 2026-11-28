/*
 * XREFs of sub_1802D0250 @ 0x1802D0250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CF920 @ 0x1802CF920 (sub_1802CF920.c)
 *     sub_1802D1568 @ 0x1802D1568 (sub_1802D1568.c)
 */

__int64 __fastcall sub_1802D0250(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  int v3; // r14d
  __int64 v4; // r15
  unsigned __int8 v5; // si
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 64);
  v3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  v4 = *(_QWORD *)(a1 + 32);
  v5 = 0;
  if ( v4 && !*(_BYTE *)(a1 + 56) )
  {
    v5 = 1;
    *(_BYTE *)(a1 + 56) = 1;
  }
  LeaveCriticalSection(v1);
  if ( v5 )
  {
    v9 = a1;
    sub_180007414(&v9);
    v9 = a1;
    sub_180007414(&v9);
    v3 = sub_1802CF920(v7, &v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    if ( v3 < 0 )
    {
      EnterCriticalSection(v1);
      *(_BYTE *)(a1 + 56) = 0;
      LeaveCriticalSection(v1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1802D1568(v6, (unsigned int)&unk_18065AB10, v4, v5, v3);
  return (unsigned int)v3;
}
