/*
 * XREFs of ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801EA134
 * Callers:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801EA658 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180213738 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??0?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18009F084 (--0-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemSettings@.c)
 */

// Hidden C++ exception states: #wind=2
Windows::Data::Input::RadialControllerActionTriggers *__fastcall Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this,
        const struct Windows::Data::Input::RadialControllerActionTriggers *a2)
{
  std::vector<enum SystemSettings::DataModel::AppType>::vector<enum SystemSettings::DataModel::AppType>(this, a2);
  std::vector<enum SystemSettings::DataModel::AppType>::vector<enum SystemSettings::DataModel::AppType>(
    (_QWORD *)this + 3,
    (_QWORD *)a2 + 3);
  std::vector<enum SystemSettings::DataModel::AppType>::vector<enum SystemSettings::DataModel::AppType>(
    (_QWORD *)this + 6,
    (_QWORD *)a2 + 6);
  return this;
}
