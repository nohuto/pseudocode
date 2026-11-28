/*
 * XREFs of ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAY0BD@$$CBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAY0BD@$$CBG@Z @ 0x180007498
 * Callers:
 *     ?UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18001AD6C (-UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18002E780 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<std::wstring,unsigned short const (&)[19]>(_QWORD *a1)
{
  char *v2; // rsi
  _WORD **v3; // rbx
  _WORD *v4; // rax
  __int64 v5; // rax

  v2 = (char *)operator new(0x30uLL);
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<std::wstring>::`vftable';
  v3 = (_WORD **)(v2 + 16);
  if ( v2 != (char *)-16LL )
  {
    *((_QWORD *)v2 + 5) = 7LL;
    *((_QWORD *)v2 + 4) = 0LL;
    if ( *((_QWORD *)v2 + 5) >= 8uLL )
      v4 = *v3;
    else
      v4 = v2 + 16;
    *v4 = 0;
    v5 = std::char_traits<unsigned short>::length(L"MicrosoftTelemetry");
    std::wstring::assign(v2 + 16, L"MicrosoftTelemetry", v5);
  }
  a1[1] = v2;
  *a1 = v3;
  return a1;
}
