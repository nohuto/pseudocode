/*
 * XREFs of ?Create@?$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCExplorerBrowserHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18004BA74
 * Callers:
 *     ?Register@?$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCExplorerBrowserHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18004B970 (-Register@-$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCExplorerBr.c)
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCExplorerBrowserHost@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCExplorerBrowserHost@@@3@@0@@Z @ 0x18004B92C (--$HDelete@V-$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCExplorer.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CExplorerBrowserHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CExplorerBrowserHost>>::Create(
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
    *(_QWORD *)v7 = &DirectUI::ClassInfo<CExplorerBrowserHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CExplorerBrowserHost>>::`vftable';
    v8 = DirectUI::ClassInfoBase::Initialize(v7, (HINSTANCE)&_ImageBase, L"ExplorerBrowserHost", 0, 0LL, 0);
    if ( v8 < 0 )
      DirectUI::HDelete<DirectUI::ClassInfo<CExplorerBrowserHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CExplorerBrowserHost>>>(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
