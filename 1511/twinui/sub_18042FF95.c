/*
 * XREFs of sub_18042FF95 @ 0x18042FF95
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042FF95(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(*(_QWORD *)(a2 + 96) + 344LL);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
