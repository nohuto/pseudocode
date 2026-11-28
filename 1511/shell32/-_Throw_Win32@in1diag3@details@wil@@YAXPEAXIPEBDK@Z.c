/*
 * XREFs of ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180570490
 * Callers:
 *     ?IsUsbSettingPresent@Environment@SystemSettings@@YA_NPEBG0@Z @ 0x180570288 (-IsUsbSettingPresent@Environment@SystemSettings@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x1803F6EB4 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Win32(
    (__int64)this,
    a2,
    (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\usbsettingsenvironmentvariables.cpp",
    (__int64)a4,
    v4,
    retaddr,
    0,
    (int)a4);
}
