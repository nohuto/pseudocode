/*
 * XREFs of ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180214E9C
 * Callers:
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180214F20 (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180214F8C (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 * Callees:
 *     ??4?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18009F360 (--4-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemSettings@.c)
 */

__int64 __fastcall Windows::Data::Input::RadialControllerActionTriggers::operator=(__int64 a1, const void **a2)
{
  std::vector<enum SystemSettings::DataModel::AppType>::operator=(a1, a2);
  std::vector<enum SystemSettings::DataModel::AppType>::operator=(a1 + 24, a2 + 3);
  std::vector<enum SystemSettings::DataModel::AppType>::operator=(a1 + 48, a2 + 6);
  return a1;
}
