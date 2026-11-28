/*
 * XREFs of _dynamic_initializer_for__bond::Void::Schema::metadata__ @ 0x180007160
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@Void@bond@@SA?AUMetadata@3@XZ @ 0x18002E61C (-GetMetadata@Schema@Void@bond@@SA-AUMetadata@3@XZ.c)
 */

int __fastcall dynamic_initializer_for__bond::Void::Schema::metadata__(bond::Metadata *a1)
{
  bond::Void::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::Void::Schema::metadata__);
}
