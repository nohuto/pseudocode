/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::metadata__ @ 0x180005D00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180027CBC (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 */

int __fastcall dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::metadata__(
        bond::Metadata *a1)
{
  Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionsCache::Schema::metadata__);
}
