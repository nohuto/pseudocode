/*
 * XREFs of sub_18004BAE0 @ 0x18004BAE0
 * Callers:
 *     sub_18004B790 @ 0x18004B790 (sub_18004B790.c)
 *     sub_18004B7F0 @ 0x18004B7F0 (sub_18004B7F0.c)
 *     sub_180115720 @ 0x180115720 (sub_180115720.c)
 *     sub_1801157C0 @ 0x1801157C0 (sub_1801157C0.c)
 *     sub_1801671D0 @ 0x1801671D0 (sub_1801671D0.c)
 *     sub_1801671E0 @ 0x1801671E0 (sub_1801671E0.c)
 *     sub_1801671F0 @ 0x1801671F0 (sub_1801671F0.c)
 *     sub_180167200 @ 0x180167200 (sub_180167200.c)
 * Callees:
 *     sub_18004BC10 @ 0x18004BC10 (sub_18004BC10.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004BAE0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  __int64 v7; // r11
  int v8; // esi
  __int64 v9; // r11

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( (unsigned int)sub_180095C50(v4, &unk_18060C0E0) )
  {
    *v6 = a1;
    v8 = 0;
  }
  else
  {
    v8 = sub_18004BC10(a1 + 8, v7, v6);
    if ( v8 >= 0 )
    {
LABEL_9:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
      return (unsigned int)v8;
    }
    if ( (unsigned int)sub_180095C50(v9, &unk_18060C100) )
    {
      v8 = 0;
      *v6 = a1 + 96;
      goto LABEL_9;
    }
    v8 = -2147467262;
  }
  if ( v8 >= 0 )
    goto LABEL_9;
  return (unsigned int)v8;
}
