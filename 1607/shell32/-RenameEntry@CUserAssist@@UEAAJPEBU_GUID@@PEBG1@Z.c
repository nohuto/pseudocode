/*
 * XREFs of ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x1804D1FF0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18009B0D8 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     EncodeRelativePath @ 0x18009B200 (EncodeRelativePath.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804D2A0C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CUserAssist::RenameEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v7; // rcx
  struct CUADBLog *v9; // [rsp+30h] [rbp-20C8h] BYREF
  unsigned __int16 v10[2088]; // [rsp+40h] [rbp-20B8h] BYREF
  unsigned __int16 v11[2088]; // [rsp+1090h] [rbp-1068h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_UA_RenameEntry_Start);
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v11, (__int64)a4, &v9) )
  {
    EncodeRelativePath(v10, 0x824uLL, word_1806BAF40, 4u, (__int64)a4);
    CUADBLog::RenameEntry(v9, v11, v10);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v7, &Shell32_UA_RenameEntry_Stop);
  return 0LL;
}
