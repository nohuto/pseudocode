/*
 * XREFs of _SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::GetValue_::_1_::catch$0 @ 0x180193288
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C5914 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C5A40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::GetValue_::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 152) = v3;
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 120),
    37LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\pen.cpp",
    (const char *)v3);
  return &loc_180193239;
}
