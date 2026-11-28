/*
 * XREFs of sub_180461270 @ 0x180461270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180461270(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 216) + 176LL), a2);
}
