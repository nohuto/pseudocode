/*
 * XREFs of ?Create@?$ClassInfo@VCStatusBarModule@@VCFrameModule@@V?$StandardCreator@VCStatusBarModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18004DEA8
 * Callers:
 *     ?Register@?$ClassInfo@VCStatusBarModule@@VCFrameModule@@V?$StandardCreator@VCStatusBarModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18004DDB0 (-Register@-$ClassInfo@VCStatusBarModule@@VCFrameModule@@V-$StandardCreator@VCStatusBarModule@@@D.c)
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCStatusBarModule@@VCFrameModule@@V?$StandardCreator@VCStatusBarModule@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCStatusBarModule@@VCFrameModule@@V?$StandardCreator@VCStatusBarModule@@@DirectUI@@@0@@Z @ 0x18004DD6C (--$HDelete@V-$ClassInfo@VCStatusBarModule@@VCFrameModule@@V-$StandardCreator@VCStatusBarModule@@.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CStatusBarModule,CFrameModule,DirectUI::StandardCreator<CStatusBarModule>>::Create(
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
    *(_QWORD *)v7 = &DirectUI::ClassInfo<CStatusBarModule,CFrameModule,DirectUI::StandardCreator<CStatusBarModule>>::`vftable';
    v8 = DirectUI::ClassInfoBase::Initialize(v7, (HINSTANCE)&_ImageBase, L"StatusBarModule", 0, 0LL, 0);
    if ( v8 < 0 )
      DirectUI::HDelete<DirectUI::ClassInfo<CStatusBarModule,CFrameModule,DirectUI::StandardCreator<CStatusBarModule>>>(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
