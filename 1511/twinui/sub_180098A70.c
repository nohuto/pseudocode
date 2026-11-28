/*
 * XREFs of sub_180098A70 @ 0x180098A70
 * Callers:
 *     sub_18013C2D0 @ 0x18013C2D0 (sub_18013C2D0.c)
 *     sub_18013C35C @ 0x18013C35C (sub_18013C35C.c)
 *     sub_18016DE00 @ 0x18016DE00 (sub_18016DE00.c)
 *     sub_18016DE10 @ 0x18016DE10 (sub_18016DE10.c)
 *     sub_18016DE20 @ 0x18016DE20 (sub_18016DE20.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180098A70(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    return 0LL;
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
      v8 = sub_180117E80(a1 + 16);
    }
    if ( v8 >= 0 )
      goto LABEL_10;
    if ( *v7 == -573495254 && v7[1] == 1189141274 && v7[2] == -1724898682 && v7[3] == -1355078112 )
    {
      v8 = 0;
      *v6 = a1 + 64;
LABEL_10:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
      return (unsigned int)v8;
    }
    return 2147500034LL;
  }
}
