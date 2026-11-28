/*
 * XREFs of ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804536D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180012788 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     ?_Lock@CUserAssist@@AEAAJH@Z @ 0x180083DB0 (-_Lock@CUserAssist@@AEAAJH@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x18018EC44 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x18045407C (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x180454174 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804542A4 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18045438C (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 */

__int64 __fastcall CUserAssist::SetEntry(
        HANDLE *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const struct _FILETIME *a4)
{
  __int64 v8; // rcx
  bool v9; // zf
  CUADBLog *v10; // rdi
  CUserAssist *v11; // rcx
  struct CUADBLog *v13[2]; // [rsp+30h] [rbp-1088h] BYREF
  unsigned __int16 v14[2088]; // [rsp+40h] [rbp-1078h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_UA_SetEntry_Start);
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v14, (__int64)a4, v13) )
  {
    v9 = (a4->dwHighDateTime & 0x2F) == 0;
    a4->dwHighDateTime &= 0x2Fu;
    if ( !v9 && (CUserAssist::_Lock(this, 0) & 0x80000000) == 0 )
    {
      v10 = v13[0];
      if ( (a4->dwHighDateTime & 1) != 0 )
        CUADBLog::SetFileTime(v13[0], v14, a4 + 3);
      if ( (a4->dwHighDateTime & 2) != 0 )
        CUADBLog::SetCount(v10, v14, 0LL, a4[1].dwHighDateTime);
      if ( (a4->dwHighDateTime & 4) != 0 )
        CUADBLog::SetCount(v10, v14, 1LL, a4[2].dwLowDateTime);
      if ( (a4->dwHighDateTime & 8) != 0 )
      {
        CUADBLog::SetUserTime(v10, v14, a4[2].dwHighDateTime, (int *)v13);
        if ( LODWORD(v13[0]) )
          CUserAssist::_MayAdvanceOtherLogSession(v11, a2);
      }
      if ( (a4->dwHighDateTime & 0x20) != 0 )
        CUADBLog::SetExcludeNewAppFromMFU(v10, v14, a4[4].dwLowDateTime);
      ReleaseMutex(this[3]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v8, &Shell32_UA_SetEntry_Stop);
  return 0LL;
}
