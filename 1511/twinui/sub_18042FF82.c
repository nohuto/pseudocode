/*
 * XREFs of sub_18042FF82 @ 0x18042FF82
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042FF82(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(*(_QWORD *)(a2 + 96) + 336LL);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
