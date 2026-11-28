/*
 * XREFs of McGenEventUnregister @ 0x1800804AC
 * Callers:
 *     KernelBaseDllInitialize @ 0x18002CE50 (KernelBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  ULONG result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EtwEventUnregister(v2);
  *a1 = 0LL;
  return result;
}
