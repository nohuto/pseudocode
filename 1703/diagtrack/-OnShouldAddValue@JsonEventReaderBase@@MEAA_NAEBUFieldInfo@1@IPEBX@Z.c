/*
 * XREFs of ?OnShouldAddValue@JsonEventReaderBase@@MEAA_NAEBUFieldInfo@1@IPEBX@Z @ 0x18016C080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall JsonEventReaderBase::OnShouldAddValue(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        __int64 a3,
        const void *a4)
{
  return *((_DWORD *)this + 9) == 0;
}
