/*
 * XREFs of IsNullOrEmptyOrBlank @ 0x18025552C
 * Callers:
 *     ?_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z @ 0x180255580 (-_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsNullOrEmptyOrBlank(wint_t *a1)
{
  __int64 v2; // rdi
  wint_t *v3; // rax

  if ( !a1 || !*a1 )
    return 1;
  v2 = 0LL;
  v3 = a1;
  while ( iswspace(*v3) )
  {
    v3 = &a1[++v2];
    if ( !*v3 )
      return 1;
  }
  return 0;
}
