/*
 * XREFs of ?Create@?$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCAppControlsModuleInner@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18004E4B4
 * Callers:
 *     ?Register@?$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCAppControlsModuleInner@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18004E3B0 (-Register@-$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V-$StandardCreator@VCAppContr.c)
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCAppControlsModuleInner@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCAppControlsModuleInner@@@3@@0@@Z @ 0x18004E36C (--$HDelete@V-$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V-$StandardCreator@VCAppCon.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CAppControlsModuleInner,DirectUI::Element,DirectUI::StandardCreator<CAppControlsModuleInner>>::Create(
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
    *(_QWORD *)v7 = &DirectUI::ClassInfo<CAppControlsModuleInner,DirectUI::Element,DirectUI::StandardCreator<CAppControlsModuleInner>>::`vftable';
    v8 = DirectUI::ClassInfoBase::Initialize(v7, (HINSTANCE)&_ImageBase, L"AppControlsModuleInner", 0, 0LL, 0);
    if ( v8 < 0 )
      DirectUI::HDelete<DirectUI::ClassInfo<CAppControlsModuleInner,DirectUI::Element,DirectUI::StandardCreator<CAppControlsModuleInner>>>(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
