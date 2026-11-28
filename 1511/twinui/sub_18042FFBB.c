/*
 * XREFs of sub_18042FFBB @ 0x18042FFBB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042FFBB(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(*(_QWORD *)(a2 + 96) + 360LL);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
