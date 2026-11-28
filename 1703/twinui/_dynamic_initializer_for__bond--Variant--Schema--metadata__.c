/*
 * XREFs of _dynamic_initializer_for__bond::Variant::Schema::metadata__ @ 0x180007140
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@Variant@bond@@SA?AUMetadata@3@XZ @ 0x18002E544 (-GetMetadata@Schema@Variant@bond@@SA-AUMetadata@3@XZ.c)
 */

int __fastcall dynamic_initializer_for__bond::Variant::Schema::metadata__(bond::Metadata *a1)
{
  bond::Variant::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::Variant::Schema::metadata__);
}
