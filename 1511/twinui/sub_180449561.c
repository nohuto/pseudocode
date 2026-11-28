/*
 * XREFs of sub_180449561 @ 0x180449561
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180449561(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(*(_QWORD *)(a2 + 64) + 104LL);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
