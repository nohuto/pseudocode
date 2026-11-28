/*
 * XREFs of ?apply_on@?$stream_format_state@DU?$char_traits@D@std@@@detail@io@boost@@QEBAXAEAV?$basic_ios@DU?$char_traits@D@std@@@std@@PEAVlocale@6@@Z @ 0x1803D1420
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1803BC000 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1803BC410 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1801ABF94 (--1locale@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180379140 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?imbue@?$basic_ios@DU?$char_traits@D@std@@@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1803D4204 (-imbue@-$basic_ios@DU-$char_traits@D@std@@@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 */

void __fastcall boost::io::detail::stream_format_state<char,std::char_traits<char>>::apply_on(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rax
  char v7; // al
  bool v8; // zf
  int v9; // edx
  int v10; // edx
  __int64 v11; // r8
  char v12; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a1 != -1LL )
    *(_QWORD *)(a2 + 40) = *(_QWORD *)a1;
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 != -1 )
    *(_QWORD *)(a2 + 32) = v6;
  v7 = *(_BYTE *)(a1 + 16);
  if ( v7 )
    *(_BYTE *)(a2 + 88) = v7;
  v8 = *(_QWORD *)(a2 + 72) == 0LL;
  *(_DWORD *)(a2 + 24) = *(unsigned __int16 *)(a1 + 20);
  v9 = *(_DWORD *)(a1 + 24);
  if ( v8 )
    LOBYTE(v9) = v9 | 4;
  std::ios_base::clear((std::ios_base *)a2, v9, 0);
  v10 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 28) & 0x17;
  std::ios_base::clear((std::ios_base *)a2, v10, 0);
  if ( ((unsigned __int64)boost::optional_detail::optional_base<std::locale>::is_initialized & -(__int64)(*(_BYTE *)(a1 + 32) != 0)) != 0 )
  {
    v11 = a1 + 40;
  }
  else
  {
    if ( !a3 )
      return;
    v11 = a3;
  }
  std::ios::imbue(a2, &v12, v11);
  std::locale::~locale((std::locale *)&v12);
}
