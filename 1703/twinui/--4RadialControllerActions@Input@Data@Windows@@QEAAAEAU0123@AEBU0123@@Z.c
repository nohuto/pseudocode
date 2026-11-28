/*
 * XREFs of ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180018008
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001AB5C (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802C4920 (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1802CB898 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001EECC (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18001F098 (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

Windows::Data::Input::RadialControllerActions *__fastcall Windows::Data::Input::RadialControllerActions::operator=(
        Windows::Data::Input::RadialControllerActions *this,
        const Windows::Data::Input::RadialControllerActions *__that)
{
  std::vector<int>::operator=(&this->actions, &__that->actions);
  this->defaultActionIndex = __that->defaultActionIndex;
  this->defaultActionId = __that->defaultActionId;
  Windows::Data::Input::RadialControllerActionTriggers::operator=(&this->triggers, &__that->triggers);
  return this;
}
