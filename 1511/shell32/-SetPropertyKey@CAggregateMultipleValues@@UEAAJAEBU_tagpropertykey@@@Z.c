/*
 * XREFs of ?SetPropertyKey@CAggregateMultipleValues@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180515C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAggregateMultipleValues::SetPropertyKey(
        CAggregateMultipleValues *this,
        const struct _tagpropertykey *a2)
{
  return IUnknown_SetPropertyKey(*((_QWORD *)this + 2), a2);
}
