/*
 * XREFs of sub_180095930 @ 0x180095930
 * Callers:
 *     sub_1801677B0 @ 0x1801677B0 (sub_1801677B0.c)
 *     sub_1801677C0 @ 0x1801677C0 (sub_1801677C0.c)
 *     sub_1801677D0 @ 0x1801677D0 (sub_1801677D0.c)
 *     sub_1801677E0 @ 0x1801677E0 (sub_1801677E0.c)
 *     sub_1801677F0 @ 0x1801677F0 (sub_1801677F0.c)
 *     sub_180167800 @ 0x180167800 (sub_180167800.c)
 *     sub_180167810 @ 0x180167810 (sub_180167810.c)
 *     sub_180167820 @ 0x180167820 (sub_180167820.c)
 *     sub_180167830 @ 0x180167830 (sub_180167830.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180095C80 @ 0x180095C80 (sub_180095C80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180095930(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r11
  int v6; // esi
  __int64 v8; // rdi

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    if ( *(_QWORD *)v5 == 0x4A828DA1A0A839A9LL && *(_DWORD *)(v5 + 8) == 227437184 && *(_DWORD *)(v5 + 12) == 1453320004
      || *(_DWORD *)v5 == -690132783
      && *(_DWORD *)(v5 + 4) == 1127384829
      && *(_DWORD *)(v5 + 8) == -1097177466
      && *(_DWORD *)(v5 + 12) == 1288872670 )
    {
      *v4 = a1;
      v6 = 0;
    }
    else
    {
      v6 = sub_180095C80(a1 + 8, v5, v4);
    }
    if ( v6 >= 0
      || ((v8 = a1 + 64, *(_DWORD *)v5 != -1317183097)
       || *(_DWORD *)(v5 + 4) != 1179322631
       || *(_DWORD *)(v5 + 8) != -250713951
       || *(_DWORD *)(v5 + 12) != -1317923462
        ? (*(_DWORD *)v5 != -802864655
        || *(_DWORD *)(v5 + 4) != 1298463617
        || *(_DWORD *)(v5 + 8) != 552940206
        || *(_DWORD *)(v5 + 12) != -774134024
         ? (v6 = -2147467262)
         : (v6 = 0, *v4 = v8 + 8))
        : (*v4 = v8, v6 = 0),
          v6 >= 0) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    }
    return (unsigned int)v6;
  }
}
