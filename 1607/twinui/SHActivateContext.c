/*
 * XREFs of SHActivateContext @ 0x1801A0138
 * Callers:
 *     SHFusionLoadLibrary @ 0x1801A00DC (SHFusionLoadLibrary.c)
 * Callees:
 *     SHFusionInitializeFromModuleID @ 0x1801A01A4 (SHFusionInitializeFromModuleID.c)
 */

BOOL __fastcall SHActivateContext(ULONG_PTR *a1)
{
  HANDLE v2; // rcx

  *a1 = 0LL;
  v2 = g_hActCtx;
  if ( g_hActCtx != (HANDLE)-1LL )
    goto LABEL_5;
  if ( hModule )
  {
    if ( hModule == g_hActCtx )
      return 0;
    SHFusionInitializeFromModuleID();
    v2 = g_hActCtx;
    if ( g_hActCtx != (HANDLE)-1LL )
    {
LABEL_5:
      *a1 = 0LL;
      return ActivateActCtx(v2, a1);
    }
  }
  return 1;
}
