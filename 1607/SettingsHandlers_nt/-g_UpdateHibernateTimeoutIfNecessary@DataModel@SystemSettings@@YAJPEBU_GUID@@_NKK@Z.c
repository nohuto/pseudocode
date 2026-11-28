/*
 * XREFs of ?g_UpdateHibernateTimeoutIfNecessary@DataModel@SystemSettings@@YAJPEBU_GUID@@_NKK@Z @ 0x1801A9880
 * Callers:
 *     ?g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z @ 0x1801A959C (-g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall SystemSettings::DataModel::g_UpdateHibernateTimeoutIfNecessary(
        GUID *SchemeGuid,
        const struct _GUID *a2,
        int a3,
        int a4)
{
  char v4; // si
  signed int result; // eax
  bool v8; // sf
  bool v9; // sf
  DWORD BufferSize; // [rsp+40h] [rbp-18h] BYREF
  DWORD AcDefaultIndex[5]; // [rsp+44h] [rbp-14h] BYREF
  int Buffer; // [rsp+78h] [rbp+20h] BYREF

  v4 = (char)a2;
  if ( a4 )
  {
    Buffer = 0;
    BufferSize = 4;
    if ( (_BYTE)a2 )
      result = PowerReadDCValue(
                 0LL,
                 SchemeGuid,
                 &GUID_SLEEP_SUBGROUP,
                 &GUID_HIBERNATE_TIMEOUT,
                 0LL,
                 (PUCHAR)&Buffer,
                 &BufferSize);
    else
      result = PowerReadACValue(
                 0LL,
                 SchemeGuid,
                 &GUID_SLEEP_SUBGROUP,
                 &GUID_HIBERNATE_TIMEOUT,
                 0LL,
                 (LPBYTE)&Buffer,
                 &BufferSize);
    v8 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v8 = result < 0;
    }
    if ( !v8 && !a3 && !Buffer )
    {
      if ( v4 )
        result = PowerReadDCDefaultIndex(0LL, SchemeGuid, &GUID_SLEEP_SUBGROUP, &GUID_HIBERNATE_TIMEOUT, AcDefaultIndex);
      else
        result = PowerReadACDefaultIndex(0LL, SchemeGuid, &GUID_SLEEP_SUBGROUP, &GUID_HIBERNATE_TIMEOUT, AcDefaultIndex);
      v9 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v9 = result < 0;
      }
      if ( !v9 && Buffer != AcDefaultIndex[0] )
      {
        result = v4
               ? PowerWriteDCValueIndex(
                   0LL,
                   SchemeGuid,
                   &GUID_SLEEP_SUBGROUP,
                   &GUID_HIBERNATE_TIMEOUT,
                   AcDefaultIndex[0])
               : PowerWriteACValueIndex(
                   0LL,
                   SchemeGuid,
                   &GUID_SLEEP_SUBGROUP,
                   &GUID_HIBERNATE_TIMEOUT,
                   AcDefaultIndex[0]);
        if ( result > 0 )
          return (unsigned __int16)result | 0x80070000;
      }
    }
  }
  else
  {
    if ( (_BYTE)a2 )
      result = PowerWriteDCValueIndex(0LL, SchemeGuid, &GUID_SLEEP_SUBGROUP, &GUID_HIBERNATE_TIMEOUT, 0);
    else
      result = PowerWriteACValueIndex(0LL, SchemeGuid, &GUID_SLEEP_SUBGROUP, &GUID_HIBERNATE_TIMEOUT, 0);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
