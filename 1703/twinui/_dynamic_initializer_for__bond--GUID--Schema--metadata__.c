/*
 * XREFs of _dynamic_initializer_for__bond::GUID::Schema::metadata__ @ 0x180007060
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@GUID@bond@@SA?AUMetadata@3@XZ @ 0x18002E5B0 (-GetMetadata@Schema@GUID@bond@@SA-AUMetadata@3@XZ.c)
 */

int __fastcall dynamic_initializer_for__bond::GUID::Schema::metadata__(bond::Metadata *a1)
{
  bond::GUID::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::GUID::Schema::metadata__);
}
