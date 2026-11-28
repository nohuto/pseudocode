/*
 * XREFs of ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x1804CE860
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     EncodeRelativePath @ 0x18008B4A0 (EncodeRelativePath.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18008B658 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804CF2C0 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CUserAssist::RenameEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-20C8h] BYREF
  unsigned __int16 v9[2088]; // [rsp+40h] [rbp-20B8h] BYREF
  unsigned __int16 v10[2088]; // [rsp+1090h] [rbp-1068h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_RenameEntry_Start);
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v10, (__int64)a4, (struct CUADBLog **)SecuritySet) )
  {
    EncodeRelativePath(v9, 0x824uLL, (__int64)&unk_1807075A0, 4LL, (__int64)a4);
    CUADBLog::RenameEntry(SecuritySet[0], v10, v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_RenameEntry_Stop);
  return 0LL;
}
