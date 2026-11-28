/*
 * XREFs of sub_180095740 @ 0x180095740
 * Callers:
 *     sub_180162A80 @ 0x180162A80 (sub_180162A80.c)
 *     sub_180162A90 @ 0x180162A90 (sub_180162A90.c)
 *     sub_180162AA0 @ 0x180162AA0 (sub_180162AA0.c)
 *     sub_180162AB0 @ 0x180162AB0 (sub_180162AB0.c)
 *     sub_180162AC0 @ 0x180162AC0 (sub_180162AC0.c)
 *     sub_180162AD0 @ 0x180162AD0 (sub_180162AD0.c)
 *     sub_180162AE0 @ 0x180162AE0 (sub_180162AE0.c)
 *     sub_180162AF0 @ 0x180162AF0 (sub_180162AF0.c)
 *     sub_180162B00 @ 0x180162B00 (sub_180162B00.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180095D90 @ 0x180095D90 (sub_180095D90.c)
 *     sub_180096B10 @ 0x180096B10 (sub_180096B10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180095740(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  _QWORD *v7; // r8
  int v8; // eax

  v5 = 0;
  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v7 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v5;
  }
  if ( *(_QWORD *)a2 == 0x11D31D1B93F2F68CLL && *(_DWORD *)(a2 + 8) == -1073738077 && *(_DWORD *)(a2 + 12) == -777291441
    || *(_DWORD *)a2 == 136422
    && !*(_DWORD *)(a2 + 4)
    && *(_DWORD *)(a2 + 8) == 192
    && *(_DWORD *)(a2 + 12) == 1174405120 )
  {
    *v7 = a1;
LABEL_12:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return v5;
  }
  v8 = sub_180096B10(a1 + 8, a2);
  if ( v8 < 0 )
    v8 = sub_180095D90(a1 + 16, a2);
  v5 = v8;
  if ( v8 >= 0 )
    goto LABEL_12;
  return v5;
}
