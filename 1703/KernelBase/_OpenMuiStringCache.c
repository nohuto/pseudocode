/*
 * XREFs of _OpenMuiStringCache @ 0x18000B860
 * Callers:
 *     LoadStringByReference @ 0x18000ACF0 (LoadStringByReference.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18000B9BC (RtlStringCchPrintfW.c)
 *     _RefreshCacheForUser @ 0x18000E0AC (_RefreshCacheForUser.c)
 *     OpenRegKeyForUser @ 0x180031B80 (OpenRegKeyForUser.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall OpenMuiStringCache(PHANDLE KeyHandle, __int64 a2, __int64 a3, __int64 a4, PVOID Data, int a6)
{
  unsigned int refreshed; // edi
  NTSTATUS v10; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-4A8h] BYREF
  wchar_t Buffer[552]; // [rsp+40h] [rbp-498h] BYREF

  refreshed = 0;
  memset_0(Buffer, 0, sizeof(Buffer));
  if ( KeyHandle && a2 && a3 && Data )
  {
    v10 = RtlStringCchPrintfW(Buffer);
    if ( v10 >= 0 )
    {
      v10 = OpenRegKeyForUser(KeyHandle, 2);
      if ( v10 >= 0 )
        goto LABEL_7;
      refreshed = RefreshCacheForUser(a3, a2);
      if ( refreshed )
        return refreshed;
      v10 = OpenRegKeyForUser(KeyHandle, 2);
      if ( v10 >= 0 )
      {
LABEL_7:
        RtlInitUnicodeString(&DestinationString, L"LanguageList");
        NtSetValueKey(*KeyHandle, &DestinationString, 0, 7u, Data, 2 * a6);
      }
    }
    if ( v10 )
      return RtlNtStatusToDosError(v10);
    return refreshed;
  }
  return 87LL;
}
