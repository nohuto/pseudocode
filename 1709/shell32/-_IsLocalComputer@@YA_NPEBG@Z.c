/*
 * XREFs of ?_IsLocalComputer@@YA_NPEBG@Z @ 0x18031F81C
 * Callers:
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x180319E5C (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STA.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180321C50 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char __fastcall _IsLocalComputer(LPCWCH lpString1)
{
  char v2; // bl
  DWORD nSize; // [rsp+30h] [rbp-38h] BYREF
  WCHAR Buffer[16]; // [rsp+38h] [rbp-30h] BYREF

  nSize = 16;
  if ( !GetComputerNameW(Buffer, &nSize) )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(lpString1, -1, Buffer, -1, 1) != 2 )
    return 0;
  return v2;
}
