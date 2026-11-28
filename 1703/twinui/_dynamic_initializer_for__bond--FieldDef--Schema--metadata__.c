/*
 * XREFs of _dynamic_initializer_for__bond::FieldDef::Schema::metadata__ @ 0x180007040
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@FieldDef@bond@@SA?AUMetadata@3@XZ @ 0x18002E400 (-GetMetadata@Schema@FieldDef@bond@@SA-AUMetadata@3@XZ.c)
 */

int __fastcall dynamic_initializer_for__bond::FieldDef::Schema::metadata__(bond::Metadata *a1)
{
  bond::FieldDef::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::FieldDef::Schema::metadata__);
}
