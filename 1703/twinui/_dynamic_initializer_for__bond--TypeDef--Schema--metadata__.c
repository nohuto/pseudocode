/*
 * XREFs of _dynamic_initializer_for__bond::TypeDef::Schema::metadata__ @ 0x180007120
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@TypeDef@bond@@SA?AUMetadata@3@XZ @ 0x18002E46C (-GetMetadata@Schema@TypeDef@bond@@SA-AUMetadata@3@XZ.c)
 */

int __fastcall dynamic_initializer_for__bond::TypeDef::Schema::metadata__(bond::Metadata *a1)
{
  bond::TypeDef::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::TypeDef::Schema::metadata__);
}
