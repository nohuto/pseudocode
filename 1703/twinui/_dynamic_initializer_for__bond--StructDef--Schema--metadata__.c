/*
 * XREFs of _dynamic_initializer_for__bond::StructDef::Schema::metadata__ @ 0x180007100
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@StructDef@bond@@SA?AUMetadata@3@XZ @ 0x18002E394 (-GetMetadata@Schema@StructDef@bond@@SA-AUMetadata@3@XZ.c)
 */

int __fastcall dynamic_initializer_for__bond::StructDef::Schema::metadata__(bond::Metadata *a1)
{
  bond::StructDef::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::StructDef::Schema::metadata__);
}
