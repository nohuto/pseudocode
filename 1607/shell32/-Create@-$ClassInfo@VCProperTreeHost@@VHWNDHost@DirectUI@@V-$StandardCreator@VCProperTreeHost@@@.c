/*
 * XREFs of ?Create@?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180086314
 * Callers:
 *     ?Register@?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180086208 (-Register@-$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCProperTreeHost@.c)
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@0@@Z @ 0x18004AB34 (--$HDelete@V-$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCProperTreeHos.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CProperTreeHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CProperTreeHost>>::Create(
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
    *(_QWORD *)v7 = &DirectUI::ClassInfo<CProperTreeHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CProperTreeHost>>::`vftable';
    v8 = DirectUI::ClassInfoBase::Initialize(
           v7,
           (HINSTANCE)&_ImageBase,
           L"ProperTreeHost",
           0,
           (const struct DirectUI::PropertyInfo *const *)off_1805996D0,
           2u);
    if ( v8 < 0 )
      DirectUI::HDelete<DirectUI::ClassInfo<CProperTreeHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CProperTreeHost>>>(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
