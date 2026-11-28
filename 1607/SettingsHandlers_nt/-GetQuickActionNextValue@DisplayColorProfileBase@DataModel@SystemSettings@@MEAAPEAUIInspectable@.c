/*
 * XREFs of ?GetQuickActionNextValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAPEAUIInspectable@@XZ @ 0x1800CFEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall __noreturn SystemSettings::DataModel::DisplayColorProfileBase::GetQuickActionNextValue(
        SystemSettings::DataModel::DisplayColorProfileBase *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x2C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.h",
    (const char *)0x80070057LL);
  JUMPOUT(0x1800CFEE0LL);
}
