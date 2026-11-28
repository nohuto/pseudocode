/*
 * XREFs of sub_180099330 @ 0x180099330
 * Callers:
 *     sub_18013DB10 @ 0x18013DB10 (sub_18013DB10.c)
 *     sub_18013DB9C @ 0x18013DB9C (sub_18013DB9C.c)
 *     sub_18015E0E0 @ 0x18015E0E0 (sub_18015E0E0.c)
 *     sub_18015E0F0 @ 0x18015E0F0 (sub_18015E0F0.c)
 *     sub_18015E100 @ 0x18015E100 (sub_18015E100.c)
 *     sub_18015E110 @ 0x18015E110 (sub_18015E110.c)
 *     sub_18015E120 @ 0x18015E120 (sub_18015E120.c)
 *     sub_18015E130 @ 0x18015E130 (sub_18015E130.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180099430 @ 0x180099430 (sub_180099430.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180099330(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // r8
  int v6; // ebx
  _QWORD *v7; // r8
  _QWORD *v8; // r11
  __int64 v9; // rcx

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v6 = sub_180117F00(a1, a2);
    if ( v6 < 0 )
      v6 = sub_180117E80(a1 + 32);
    if ( v6 >= 0 )
      goto LABEL_8;
    v6 = sub_180096AA0(a1 + 80, a2, v7);
    if ( v6 < 0 )
      v6 = sub_180099430(v9 + 24);
    if ( v6 >= 0 )
LABEL_8:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v6;
  }
}
