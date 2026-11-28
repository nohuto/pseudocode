/*
 * XREFs of sub_1800D7F80 @ 0x1800D7F80
 * Callers:
 *     sub_1800D71B0 @ 0x1800D71B0 (sub_1800D71B0.c)
 *     sub_18016FF10 @ 0x18016FF10 (sub_18016FF10.c)
 *     sub_18016FF20 @ 0x18016FF20 (sub_18016FF20.c)
 *     sub_18016FF30 @ 0x18016FF30 (sub_18016FF30.c)
 *     sub_18016FF40 @ 0x18016FF40 (sub_18016FF40.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D7F80(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r11
  int v8; // esi
  __int64 v9; // rdi
  _DWORD *v10; // rcx

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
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
    goto LABEL_11;
  v9 = a1 + 64;
  if ( sub_180095C50(v7, &dword_1805F5258) )
  {
    *v6 = v9;
    v8 = 0;
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v8;
  }
  if ( sub_180095C50(v10, &xmmword_1805F5268) )
  {
    v8 = 0;
    *v6 = v9 + 8;
  }
  else
  {
    v8 = -2147467262;
  }
  if ( v8 >= 0 )
    goto LABEL_11;
  return (unsigned int)v8;
}
