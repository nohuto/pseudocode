/*
 * XREFs of ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140049C18
 * Callers:
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x140049A24 (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140051404 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

DWORD __fastcall CUser::GetUserSidString(PSID *this, unsigned __int16 *a2)
{
  DWORD LastError; // eax
  LPWSTR StringSid; // [rsp+30h] [rbp+8h] BYREF

  if ( ConvertSidToStringSidW(this[18], &StringSid) )
  {
    StringCchCopyW(a2, 0x104uLL, (const unsigned __int16 *)StringSid);
    LocalFree(StringSid);
    return 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids,
        LastError);
    }
    return GetLastError();
  }
}
