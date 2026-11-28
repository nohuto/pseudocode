/*
 * XREFs of sub_1800D4B70 @ 0x1800D4B70
 * Callers:
 *     sub_1800AF8D0 @ 0x1800AF8D0 (sub_1800AF8D0.c)
 *     sub_1800D3F04 @ 0x1800D3F04 (sub_1800D3F04.c)
 *     sub_1800D477C @ 0x1800D477C (sub_1800D477C.c)
 *     sub_18016E4B0 @ 0x18016E4B0 (sub_18016E4B0.c)
 *     sub_18016E4C0 @ 0x18016E4C0 (sub_18016E4C0.c)
 *     sub_18016E4D0 @ 0x18016E4D0 (sub_18016E4D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800D4C2C @ 0x1800D4C2C (sub_1800D4C2C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D4B70(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rdi
  __int64 v9; // r9
  int v10; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, &stru_1805F4B78) )
  {
    *v7 = a1;
    v10 = 0;
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v10;
  }
  v8 = a1 + 8;
  if ( sub_180095C50(v6, dword_1805F4B88) )
  {
    *v7 = v8;
    v10 = 0;
  }
  else
  {
    v10 = sub_1800D4C2C(v8 + 8, v9);
  }
  if ( v10 >= 0 )
    goto LABEL_8;
  return (unsigned int)v10;
}
