/*
 * XREFs of ?Create@?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800866E8
 * Callers:
 *     ?Register@?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800865DC (-Register@-$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V-$StandardCreator@VCDUIViewHost@@@3@@Di.c)
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@0@@Z @ 0x18004AAF0 (--$HDelete@V-$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V-$StandardCreator@VCDUIViewHost@@@3@@.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CDUIViewHost,DirectUI::Element,DirectUI::StandardCreator<CDUIViewHost>>::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        DirectUI::ClassInfoBase **a6)
{
  DirectUI::ClassInfoBase *v6; // rax
  DirectUI::ClassInfoBase *v7; // rbx
  int v8; // edi

  *a6 = 0LL;
  v6 = (DirectUI::ClassInfoBase *)DirectUI::HAllocAndZero((DirectUI *)0x10);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v6);
    *(_QWORD *)v7 = &DirectUI::ClassInfo<CDUIViewHost,DirectUI::Element,DirectUI::StandardCreator<CDUIViewHost>>::`vftable';
    v8 = DirectUI::ClassInfoBase::Initialize(
           v7,
           (HINSTANCE)&_ImageBase,
           L"ViewHost",
           0,
           (const struct DirectUI::PropertyInfo *const *)off_180599778,
           2u);
    if ( v8 < 0 )
      DirectUI::HDelete<DirectUI::ClassInfo<CDUIViewHost,DirectUI::Element,DirectUI::StandardCreator<CDUIViewHost>>>(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
