/*
 * XREFs of sub_18042FFA8 @ 0x18042FFA8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042FFA8(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(*(_QWORD *)(a2 + 96) + 352LL);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
