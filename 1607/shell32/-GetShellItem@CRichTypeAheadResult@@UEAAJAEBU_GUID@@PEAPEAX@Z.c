/*
 * XREFs of ?GetShellItem@CRichTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804EC3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRichTypeAheadResult::GetShellItem(CRichTypeAheadResult *this, const struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  if ( *((_QWORD *)this + 16) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *))this + 16))(*((_QWORD *)this + 16), a2);
  else
    return 2147943568LL;
}
