/*
 * XREFs of ?Destroy@?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@UEAAXXZ @ 0x180115C00
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@0@@Z @ 0x180091E14 (--$HDelete@V-$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V-$StandardCreator@VCThumbnai.c)
 */

void __fastcall DirectUI::ClassInfo<CThumbnailControlHost,DirectUI::Element,DirectUI::StandardCreator<CThumbnailControlHost>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CThumbnailControlHost,DirectUI::Element,DirectUI::StandardCreator<CThumbnailControlHost>>>(a1);
  CThumbnailControlHost::Class = 0LL;
}
