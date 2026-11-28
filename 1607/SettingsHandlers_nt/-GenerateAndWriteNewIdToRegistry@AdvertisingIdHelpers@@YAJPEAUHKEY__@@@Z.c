/*
 * XREFs of ?GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x1802849E4
 * Callers:
 *     ?EnableAdvertisingId@AdvertisingIdHelpers@@YAJPEBG_N@Z @ 0x180284904 (-EnableAdvertisingId@AdvertisingIdHelpers@@YAJPEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800C236C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GenerateNewId@AdvertisingIdHelpers@@YAJPEAGI@Z @ 0x180284AAC (-GenerateNewId@AdvertisingIdHelpers@@YAJPEAGI@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::GenerateAndWriteNewIdToRegistry(
        HKEY hKey,
        unsigned __int16 *a2,
        unsigned int a3)
{
  int NewId; // eax
  unsigned int v5; // ebx
  unsigned __int32 v7; // eax
  wchar_t Data[40]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  NewId = AdvertisingIdHelpers::GenerateNewId(Data, a2, a3);
  v5 = NewId;
  if ( NewId >= 0 )
  {
    v7 = RegSetValueExW(hKey, L"Id", 0, 1u, (const BYTE *)Data, 0x42u);
    if ( v7 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x7F,
               (__int64)"onecoreuap\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
               (const char *)v7);
    else
      return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x78,
      (__int64)"onecoreuap\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)NewId);
    return v5;
  }
}
