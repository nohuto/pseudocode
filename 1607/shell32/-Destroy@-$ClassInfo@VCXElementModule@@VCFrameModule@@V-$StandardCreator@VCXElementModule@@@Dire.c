/*
 * XREFs of ?Destroy@?$ClassInfo@VCXElementModule@@VCFrameModule@@V?$StandardCreator@VCXElementModule@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18004F260
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCXElementModule@@VCFrameModule@@V?$StandardCreator@VCXElementModule@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCXElementModule@@VCFrameModule@@V?$StandardCreator@VCXElementModule@@@DirectUI@@@0@@Z @ 0x18004F07C (--$HDelete@V-$ClassInfo@VCXElementModule@@VCFrameModule@@V-$StandardCreator@VCXElementModule@@@D.c)
 */

void __fastcall DirectUI::ClassInfo<CXElementModule,CFrameModule,DirectUI::StandardCreator<CXElementModule>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CXElementModule,CFrameModule,DirectUI::StandardCreator<CXElementModule>>>(a1);
  CXElementModule::Class = 0LL;
}
