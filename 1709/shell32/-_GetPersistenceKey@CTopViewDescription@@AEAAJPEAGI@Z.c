/*
 * XREFs of ?_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z @ 0x180074248
 * Callers:
 *     ?_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180074178 (-_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearUserSettings@CTopViewDescription@@UEAAJXZ @ 0x1801DF520 (-ClearUserSettings@CTopViewDescription@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTopViewDescription::_GetPersistenceKey(CTopViewDescription *this, unsigned __int16 *a2)
{
  __int64 v4; // rdx
  _BYTE v6[80]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v7[80]; // [rsp+80h] [rbp-68h] BYREF

  v4 = *((_QWORD *)this + 7) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
    v4 = *((_QWORD *)this + 8) - *(_QWORD *)GUID_NULL.Data4;
  SHStringFromGUIDW((char *)this + (v4 != 0 ? 56LL : 40LL), v7, 39LL);
  SHStringFromGUIDW((char *)this + 72, v6, 39LL);
  return StringCchPrintfW(
           a2,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
           v7,
           v6);
}
