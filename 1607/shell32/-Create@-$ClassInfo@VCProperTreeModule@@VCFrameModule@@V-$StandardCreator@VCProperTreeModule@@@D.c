/*
 * XREFs of ?Create@?$ClassInfo@VCProperTreeModule@@VCFrameModule@@V?$StandardCreator@VCProperTreeModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18004F3C0
 * Callers:
 *     ?Register@?$ClassInfo@VCProperTreeModule@@VCFrameModule@@V?$StandardCreator@VCProperTreeModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18004F2C0 (-Register@-$ClassInfo@VCProperTreeModule@@VCFrameModule@@V-$StandardCreator@VCProperTreeModule@@.c)
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCProperTreeModule@@VCFrameModule@@V?$StandardCreator@VCProperTreeModule@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCProperTreeModule@@VCFrameModule@@V?$StandardCreator@VCProperTreeModule@@@DirectUI@@@0@@Z @ 0x18004F27C (--$HDelete@V-$ClassInfo@VCProperTreeModule@@VCFrameModule@@V-$StandardCreator@VCProperTreeModule.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CProperTreeModule,CFrameModule,DirectUI::StandardCreator<CProperTreeModule>>::Create(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        DirectUI::ClassInfoBase **a6)
{
  DirectUI::ClassInfoBase *v6; // rax
  DirectUI::ClassInfoBase *v7; // rbx
  int v8; // edi

  *a6 = 0LL;
  v6 = (DirectUI::ClassInfoBase *)DirectUI::HAllocAndZero((DirectUI *)0x10, a2);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v6);
    *(_QWORD *)v7 = &DirectUI::ClassInfo<CProperTreeModule,CFrameModule,DirectUI::StandardCreator<CProperTreeModule>>::`vftable';
    v8 = DirectUI::ClassInfoBase::Initialize(
           v7,
           (HINSTANCE)&_ImageBase,
           L"ProperTreeModule",
           0,
           (const struct DirectUI::PropertyInfo *const *)&off_180588E08,
           1u);
    if ( v8 < 0 )
      DirectUI::HDelete<DirectUI::ClassInfo<CProperTreeModule,CFrameModule,DirectUI::StandardCreator<CProperTreeModule>>>(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
