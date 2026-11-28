/*
 * XREFs of ?FxStubInitTypes@@YAJXZ @ 0x1C001AE10
 * Callers:
 *     DriverEntry_0 @ 0x1C001ACA0 (DriverEntry_0.c)
 * Callees:
 *     <none>
 */

__int64 FxStubInitTypes(void)
{
  if ( &__KMDF_TYPE_INIT_START <= &__KMDF_TYPE_INIT_END )
    return 0LL;
  else
    return 3221225595LL;
}
