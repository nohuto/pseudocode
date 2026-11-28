/*
 * XREFs of sub_180121A40 @ 0x180121A40
 * Callers:
 *     sub_1801217F0 @ 0x1801217F0 (sub_1801217F0.c)
 *     sub_180121B38 @ 0x180121B38 (sub_180121B38.c)
 *     sub_18016CCF0 @ 0x18016CCF0 (sub_18016CCF0.c)
 *     sub_18016CD00 @ 0x18016CD00 (sub_18016CD00.c)
 *     sub_18016CD10 @ 0x18016CD10 (sub_18016CD10.c)
 *     sub_18016CD20 @ 0x18016CD20 (sub_18016CD20.c)
 *     sub_18016CD30 @ 0x18016CD30 (sub_18016CD30.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_18012BDB8 @ 0x18012BDB8 (sub_18012BDB8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180121A40(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r11
  int v8; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v4, &dword_1805EED50) )
    {
      *v6 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180117E80(a1 + 16, v7, v6);
    }
    if ( v8 >= 0
      || (*v7 != -1054647914 || v7[1] != 1257418884 || v7[2] != -249011322 || v7[3] != 2114540179
        ? (v8 = sub_18012BDB8(a1 + 72, v7))
        : (*v6 = a1 + 64, v8 = 0),
          v8 >= 0) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    }
  }
  return (unsigned int)v8;
}
