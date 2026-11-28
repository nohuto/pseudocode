/*
 * XREFs of sub_180537364 @ 0x180537364
 * Callers:
 *     sub_180537084 @ 0x180537084 (sub_180537084.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C5A2C @ 0x1800C5A2C (sub_1800C5A2C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180537364(__int64 a1, __int64 a2, int a3, __int64 *a4, __int128 *a5)
{
  __int64 v5; // r14
  __int128 *v10; // rdx
  __int128 v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v5 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18069EDB0;
  *(_QWORD *)(a1 + 8) = off_18069EE38;
  *(_QWORD *)(a1 + 16) = off_18069EE18;
  *(_QWORD *)(a1 + 24) = off_18069EDF0;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = &off_18069F1B0;
  *(_QWORD *)(a1 + 8) = off_18069F168;
  *(_QWORD *)(a1 + 16) = off_18069F148;
  *(_QWORD *)(a1 + 24) = off_18069F120;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( *(_QWORD *)(a1 + 64) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v13 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 64) = a2;
    sub_180008184(&v13);
  }
  v10 = a5;
  *(_DWORD *)(a1 + 44) = a3;
  v12 = *v10;
  *(_BYTE *)(a1 + 40) = 1;
  *(_OWORD *)(a1 + 48) = v12;
  sub_1800C5A2C((_QWORD *)(a1 + 72), a4);
  return a1;
}
