/*
 * XREFs of sub_18005BD20 @ 0x18005BD20
 * Callers:
 *     sub_18005BB90 @ 0x18005BB90 (sub_18005BB90.c)
 *     sub_180165C10 @ 0x180165C10 (sub_180165C10.c)
 *     sub_180165C20 @ 0x180165C20 (sub_180165C20.c)
 *     sub_180165C30 @ 0x180165C30 (sub_180165C30.c)
 *     sub_180165C40 @ 0x180165C40 (sub_180165C40.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005BD20(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r11
  int v6; // esi
  _QWORD *v7; // r8
  __int64 v8; // r11
  __int64 v9; // rdi
  _DWORD *v10; // r11

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  v6 = sub_180117F00(a1, v5);
  if ( v6 < 0 )
    v6 = sub_180117E80(a1 + 16);
  if ( v6 >= 0 )
    goto LABEL_10;
  v9 = a1 + 64;
  if ( (unsigned int)sub_180095C50(v8, &stru_1805ED810) )
  {
    *v7 = v9;
    v6 = 0;
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  if ( *v10 == 1549888188 && v10[1] == 1090548545 && v10[2] == -211219563 && v10[3] == -1940648016 )
  {
    v6 = 0;
    *v7 = v9 + 8;
  }
  else
  {
    v6 = -2147467262;
  }
  if ( v6 >= 0 )
    goto LABEL_10;
  return (unsigned int)v6;
}
