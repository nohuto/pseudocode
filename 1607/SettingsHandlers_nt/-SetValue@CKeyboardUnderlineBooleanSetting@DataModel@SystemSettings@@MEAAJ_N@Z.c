/*
 * XREFs of ?SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180068160
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::SetValue(
        SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting *this,
        char a2)
{
  signed int Error; // ebx
  signed int v3; // edi

  Error = 0;
  v3 = a2 != 0;
  if ( SystemParametersInfoW(0x45u, v3, 0LL, 3u) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( !SystemParametersInfoW(0x100Bu, 0, (PVOID)v3, 3u) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)Error;
}
