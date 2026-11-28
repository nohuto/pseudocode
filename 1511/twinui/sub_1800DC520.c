/*
 * XREFs of sub_1800DC520 @ 0x1800DC520
 * Callers:
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_1800DDBF4 @ 0x1800DDBF4 (sub_1800DDBF4.c)
 *     sub_1800DEDA0 @ 0x1800DEDA0 (sub_1800DEDA0.c)
 * Callees:
 *     sub_1800DC9B0 @ 0x1800DC9B0 (sub_1800DC9B0.c)
 *     sub_1800DCC50 @ 0x1800DCC50 (sub_1800DCC50.c)
 *     sub_1800DCCF0 @ 0x1800DCCF0 (sub_1800DCCF0.c)
 *     sub_1800DF4C0 @ 0x1800DF4C0 (sub_1800DF4C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DC520(__int64 a1, char a2)
{
  __int64 v2; // rbx
  void (__fastcall *v5)(__int64); // rsi
  __int64 v6; // rbx
  __int64 v7; // rsi
  void (__fastcall *v9)(__int64); // rsi

  v2 = *(_QWORD *)(a1 + 128);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 128) = 0LL;
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v5 == (char *)sub_1800DC9B0 )
      sub_1800DC9B0(v2);
    else
      v5(v2);
  }
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v9 == (char *)sub_1800DCC50 )
    {
      sub_1800DCC50(v6);
    }
    else if ( (char *)v9 == (char *)sub_1800DCCF0 )
    {
      sub_1800DCCF0(v6);
    }
    else if ( (char *)v9 == (char *)sub_1800DF4C0 )
    {
      sub_1800DF4C0(v6);
    }
    else
    {
      v9(v6);
    }
  }
  *(_DWORD *)(a1 + 36) = -1073741823;
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
