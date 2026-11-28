/*
 * XREFs of ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18028B618
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180291C08 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::dtor$9 @ 0x18029226F (_InputDialMenuStateModel--_UpdateToolUsedTelemetry_--_1_--dtor$9.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180299930 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180299994 (--1-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1AppCustomizedMenuMap@@QEAA@XZ @ 0x180299C5C (--1AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x180299F00 (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x180299F20 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180299F6C (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     _lambda_17df5c4893933ecfb925b87cd542c5af_::operator() @ 0x18029AA08 (_lambda_17df5c4893933ecfb925b87cd542c5af_--operator().c)
 *     _lambda_50480b72107e79803bd9de45e538a971_::operator() @ 0x18029ADA0 (_lambda_50480b72107e79803bd9de45e538a971_--operator().c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802A09A0 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1802A1F80 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1802A2650 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this)
{
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&this->click);
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&this->right);
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
}
