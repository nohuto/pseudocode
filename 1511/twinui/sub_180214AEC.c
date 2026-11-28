/*
 * XREFs of sub_180214AEC @ 0x180214AEC
 * Callers:
 *     sub_180211648 @ 0x180211648 (sub_180211648.c)
 *     sub_1802117A8 @ 0x1802117A8 (sub_1802117A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802147E4 @ 0x1802147E4 (sub_1802147E4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180214AEC(__int64 a1, char a2, __int64 a3, const wchar_t *a4, _DWORD *a5)
{
  int v9; // ebx
  LPCWCH v11; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]
  __int64 v13; // [rsp+58h] [rbp-8h]
  __int64 v14; // [rsp+90h] [rbp+30h] BYREF

  v14 = 0LL;
  sub_180008184(&v14);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a3 + 24LL))(
         a3,
         0LL,
         &unk_1806A9940,
         &unk_1806A7580,
         &v14);
  if ( v9 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    sub_1800C57DC((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v9 = sub_1802147E4(a1, a2, v14, a4, a3, a5, &v11);
    sub_1800C57DC((__int64)&v11);
  }
  sub_180008184(&v14);
  return (unsigned int)v9;
}
