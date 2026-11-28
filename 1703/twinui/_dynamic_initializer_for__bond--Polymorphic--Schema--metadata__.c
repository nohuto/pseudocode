/*
 * XREFs of _dynamic_initializer_for__bond::Polymorphic::Schema::metadata__ @ 0x1800070A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@Polymorphic@bond@@SA?AUMetadata@3@XZ @ 0x18002E020 (-GetMetadata@Schema@Polymorphic@bond@@SA-AUMetadata@3@XZ.c)
 */

int __fastcall dynamic_initializer_for__bond::Polymorphic::Schema::metadata__(bond::Metadata *a1)
{
  bond::Polymorphic::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::Polymorphic::Schema::metadata__);
}
