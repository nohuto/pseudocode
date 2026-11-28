/*
 * XREFs of _dynamic_initializer_for__bond::SchemaDef::Schema::metadata__ @ 0x1800070C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@SchemaDef@bond@@SA?AUMetadata@3@XZ @ 0x18002E328 (-GetMetadata@Schema@SchemaDef@bond@@SA-AUMetadata@3@XZ.c)
 */

int __fastcall dynamic_initializer_for__bond::SchemaDef::Schema::metadata__(bond::Metadata *a1)
{
  bond::SchemaDef::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::SchemaDef::Schema::metadata__);
}
