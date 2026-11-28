/*
 * XREFs of sub_18004EF0C @ 0x18004EF0C
 * Callers:
 *     sub_18004EDD0 @ 0x18004EDD0 (sub_18004EDD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004EF0C(__int64 a1, __int64 *a2)
{
  __int64 v2; // r14
  __int64 v5; // r14

  v2 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v5 = a2[1];
  *(_QWORD *)(a1 + 8) = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)(a1 + 16) = a2[2];
  *(_QWORD *)(a1 + 24) = a2[3];
  *(_QWORD *)(a1 + 32) = a2[4];
  *(_QWORD *)(a1 + 40) = a2[5];
  *(_DWORD *)(a1 + 48) = *((_DWORD *)a2 + 12);
  return a1;
}
