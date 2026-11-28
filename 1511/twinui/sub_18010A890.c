/*
 * XREFs of sub_18010A890 @ 0x18010A890
 * Callers:
 *     sub_18013BA30 @ 0x18013BA30 (sub_18013BA30.c)
 *     sub_18013BABC @ 0x18013BABC (sub_18013BABC.c)
 *     sub_18016C980 @ 0x18016C980 (sub_18016C980.c)
 *     sub_18016C990 @ 0x18016C990 (sub_18016C990.c)
 *     sub_18016C9A0 @ 0x18016C9A0 (sub_18016C9A0.c)
 *     sub_18016C9B0 @ 0x18016C9B0 (sub_18016C9B0.c)
 *     sub_18016C9C0 @ 0x18016C9C0 (sub_18016C9C0.c)
 *     sub_18016C9D0 @ 0x18016C9D0 (sub_18016C9D0.c)
 *     sub_18016C9E0 @ 0x18016C9E0 (sub_18016C9E0.c)
 *     sub_18016C9F0 @ 0x18016C9F0 (sub_18016C9F0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_18010A98C @ 0x18010A98C (sub_18010A98C.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010A890(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // r8
  __int64 v6; // r11
  int v7; // ebx
  _QWORD *v8; // r8
  _DWORD *v9; // r11
  __int64 v10; // rcx

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v7 = sub_180117F00(a1, v6);
    if ( v7 < 0 )
      v7 = sub_180117E80(a1 + 32);
    if ( v7 >= 0 )
      goto LABEL_8;
    v7 = sub_180096AA0(a1 + 80, v9, v8);
    if ( v7 < 0 )
      v7 = sub_18010A98C(v10 + 24);
    if ( v7 >= 0 )
LABEL_8:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v7;
  }
}
