/*
 * XREFs of ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18054CDB8
 * Callers:
 *     ?IsUsbSettingPresent@Environment@SystemSettings@@YA_NPEBG0@Z @ 0x18054CBE8 (-IsUsbSettingPresent@Environment@SystemSettings@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18003C740 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(
    (__int64)this,
    a2,
    (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\usbsettingsenvironmentvariables.cpp",
    0LL,
    0LL,
    retaddr);
}
