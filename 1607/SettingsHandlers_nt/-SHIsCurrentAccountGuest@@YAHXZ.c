/*
 * XREFs of ?SHIsCurrentAccountGuest@@YAHXZ @ 0x18027ED54
 * Callers:
 *     ?GetActionDescription@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1802054D0 (-GetActionDescription@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?get_IsEnabled@CChangePassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021C770 (-get_IsEnabled@CChangePassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18027EAC0 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     SHQualifyUsernameAsLocal @ 0x180290494 (SHQualifyUsernameAsLocal.c)
 */

__int64 SHIsCurrentAccountGuest(void)
{
  unsigned int v0; // ebx
  ULONG nSize[4]; // [rsp+20h] [rbp-468h] BYREF
  WCHAR NameBuffer[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR String2[280]; // [rsp+240h] [rbp-248h] BYREF

  v0 = 0;
  nSize[0] = 257;
  if ( GetUserNameExW(NameSamCompatible, NameBuffer, nSize)
    && (int)SHQualifyUsernameAsLocal((unsigned __int16 *)NameBuffer, (unsigned __int16 *)String2) >= 0 )
  {
    return SHIsAccountGuest(String2);
  }
  return v0;
}
