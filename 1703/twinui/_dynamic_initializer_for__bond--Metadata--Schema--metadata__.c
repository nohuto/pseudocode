/*
 * XREFs of _dynamic_initializer_for__bond::Metadata::Schema::metadata__ @ 0x180007080
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@Metadata@bond@@SA?AU23@XZ @ 0x18002E4D8 (-GetMetadata@Schema@Metadata@bond@@SA-AU23@XZ.c)
 */

int __fastcall dynamic_initializer_for__bond::Metadata::Schema::metadata__(bond::Metadata *a1)
{
  bond::Metadata::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::Metadata::Schema::metadata__);
}
