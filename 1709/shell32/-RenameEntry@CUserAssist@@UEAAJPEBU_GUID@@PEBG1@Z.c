/*
 * XREFs of ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x180455FA0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180075748 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     EncodeRelativePath @ 0x18007597C (EncodeRelativePath.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x180456A48 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CUserAssist::RenameEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 v7; // rcx
  struct CUADBLog *v9; // [rsp+30h] [rbp-20C8h] BYREF
  unsigned __int16 v10[2088]; // [rsp+40h] [rbp-20B8h] BYREF
  unsigned __int16 v11[2088]; // [rsp+1090h] [rbp-1068h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_UA_RenameEntry_Start);
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v11, (__int64)a4, &v9) )
  {
    EncodeRelativePath(v10, 0x824uLL, (__int64)stru_1805EF5E0, 4u, a4);
    CUADBLog::RenameEntry(v9, v11, v10);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, (__int64)&Shell32_UA_RenameEntry_Stop);
  return 0LL;
}
