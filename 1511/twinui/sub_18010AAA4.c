/*
 * XREFs of sub_18010AAA4 @ 0x18010AAA4
 * Callers:
 *     sub_180108F20 @ 0x180108F20 (sub_180108F20.c)
 *     sub_1801E20C8 @ 0x1801E20C8 (sub_1801E20C8.c)
 *     sub_1801EE274 @ 0x1801EE274 (sub_1801EE274.c)
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x180298428 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 *     sub_180298EF0 @ 0x180298EF0 (sub_180298EF0.c)
 *     sub_18029E160 @ 0x18029E160 (sub_18029E160.c)
 *     sub_1802A0A70 @ 0x1802A0A70 (sub_1802A0A70.c)
 *     sub_1802A1F30 @ 0x1802A1F30 (sub_1802A1F30.c)
 *     sub_180575298 @ 0x180575298 (sub_180575298.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_18010AAA4(__int64 *a1, __int64 a2)
{
  __int64 v4; // r14
  int v5; // ebp
  __int64 v6; // rsi
  int v7; // eax
  int v9; // eax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  *((_DWORD *)a1 + 2) = 0;
  if ( a2 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a2)(a2, &stru_1805EF210, &v10);
    v5 = v9;
    if ( v9 < 0 )
    {
      if ( v9 == -2147467262 )
      {
        v4 = a2;
        v5 = 3;
      }
      else
      {
        v4 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
      }
    }
    else
    {
      v4 = v10;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
      v5 = 7;
    }
  }
  else
  {
    v4 = 0LL;
    v5 = 0;
  }
  v6 = *a1;
  *a1 = v4;
  v7 = *((_DWORD *)a1 + 2);
  *((_DWORD *)a1 + 2) = v5;
  if ( v6 && ((v7 - 3) & 0xFFFFFFFB) == 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return a1;
}
