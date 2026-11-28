/*
 * XREFs of sub_18009B6C0 @ 0x18009B6C0
 * Callers:
 *     sub_18013EA60 @ 0x18013EA60 (sub_18013EA60.c)
 *     sub_18015C6C0 @ 0x18015C6C0 (sub_18015C6C0.c)
 *     sub_18015C6D0 @ 0x18015C6D0 (sub_18015C6D0.c)
 *     sub_18015C6E0 @ 0x18015C6E0 (sub_18015C6E0.c)
 *     sub_18015C6F0 @ 0x18015C6F0 (sub_18015C6F0.c)
 *     sub_18015C700 @ 0x18015C700 (sub_18015C700.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180124140 @ 0x180124140 (sub_180124140.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009B6C0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v4; // ebx
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  __int64 *v7; // r8
  __int64 v8; // r11

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    goto LABEL_7;
  }
  if ( sub_180095C50(v5, &dword_1805EED50) )
    *v7 = a1;
  else
    v4 = sub_180117E80(a1 + 32);
  if ( v4 >= 0 || (v4 = sub_180124140(a1 + 80, v8), v4 >= 0) )
  {
    a1 = *v7;
LABEL_7:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  return (unsigned int)v4;
}
