/*
 * XREFs of ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x1804D1E50
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18009B0D8 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804D27F8 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CUserAssist::DeleteEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  __int64 v6; // rcx
  struct CUADBLog *v8; // [rsp+30h] [rbp-1078h] BYREF
  unsigned __int16 v9[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_UA_DeleteEntry_Start);
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v9, a4, &v8) )
    CUADBLog::DeleteEntry2(v8, v9, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &Shell32_UA_DeleteEntry_Stop);
  return 0LL;
}
