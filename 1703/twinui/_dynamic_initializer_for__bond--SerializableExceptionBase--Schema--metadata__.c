/*
 * XREFs of _dynamic_initializer_for__bond::SerializableExceptionBase::Schema::metadata__ @ 0x1800070E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@SerializableExceptionBase@bond@@SA?AUMetadata@3@XZ @ 0x18002E688 (-GetMetadata@Schema@SerializableExceptionBase@bond@@SA-AUMetadata@3@XZ.c)
 */

int __fastcall dynamic_initializer_for__bond::SerializableExceptionBase::Schema::metadata__(bond::Metadata *a1)
{
  bond::SerializableExceptionBase::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::SerializableExceptionBase::Schema::metadata__);
}
