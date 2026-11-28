/*
 * XREFs of RegDeleteValueW @ 0x18007D7C0
 * Callers:
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180018478 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18006F800 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     AddExtensionProgId @ 0x180074040 (AddExtensionProgId.c)
 *     DeleteAllKeyValues @ 0x18007AA0C (DeleteAllKeyValues.c)
 *     RegDeleteKeyValueW @ 0x18007ABB0 (RegDeleteKeyValueW.c)
 *     DeletePackageFullName @ 0x18007D058 (DeletePackageFullName.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x180083B18 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800C856C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800CFB00 (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18007E1B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegDeleteValue @ 0x18007E408 (LocalBaseRegDeleteValue.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegDeleteValueW(HKEY hKey, LPCWSTR lpValueName)
{
  LSTATUS v3; // ebx
  int inited; // eax
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  ULONG v7; // eax
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF
  PVOID v11; // [rsp+60h] [rbp+18h] BYREF
  HKEY v12; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v12 = 0LL;
  v11 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v3 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v12, &v11);
    if ( !v3 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
      if ( inited < 0 )
      {
        v7 = RtlNtStatusToDosError(inited);
      }
      else
      {
        DestinationString.Length += 2;
        v6 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v5) )
            v3 = BaseRegDeleteValue(v6 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
          goto LABEL_7;
        }
        v7 = LocalBaseRegDeleteValue(KeyHandle, &DestinationString);
      }
      v3 = v7;
    }
LABEL_7:
    CLOSE_LOCAL_HANDLE_INTERNAL(v12, v11);
    return v3;
  }
  return 6;
}
