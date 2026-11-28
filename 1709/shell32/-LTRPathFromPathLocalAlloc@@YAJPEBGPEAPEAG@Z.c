/*
 * XREFs of ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z @ 0x1803E26C8
 * Callers:
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x1803E3284 (-SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z.c)
 *     ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z @ 0x1803E7E5C (-SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     SHFormatMessageArgAlloc @ 0x180485E10 (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall LTRPathFromPathLocalAlloc(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  if ( !COperationStatusService::s_fIsRTL )
    return 2147500037LL;
  *a2 = 0LL;
  return SHFormatMessageArgAlloc(1024LL, &unk_18058E9B0, 0LL, 0LL, a2);
}
