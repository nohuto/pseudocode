/*
 * XREFs of ?DoGetValueAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180057090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CNotificationDurationSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CNotificationDurationSetting *this)
{
  const unsigned __int16 *v2; // rax
  unsigned int pvParam; // [rsp+38h] [rbp+10h] BYREF

  if ( SystemParametersInfoW(0x2016u, 0, &pvParam, 0) )
  {
    v2 = (const unsigned __int16 *)&dword_1803875D8;
    while ( *(_DWORD *)v2 < pvParam )
    {
      v2 += 2;
      if ( v2 == L"%sDescription" )
        return;
    }
    *((_DWORD *)this + 52) = *(_DWORD *)v2;
  }
}
