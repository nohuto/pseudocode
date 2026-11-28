/*
 * XREFs of sub_18012BE60 @ 0x18012BE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18012BE60(_QWORD *a1)
{
  HSTRING v2; // rcx
  HSTRING v3; // rcx
  HSTRING v4; // rcx
  HRESULT result; // eax

  v2 = (HSTRING)a1[8];
  if ( v2 )
    result = WindowsDeleteString(v2);
  v3 = (HSTRING)a1[7];
  if ( v3 )
    result = WindowsDeleteString(v3);
  v4 = (HSTRING)a1[6];
  if ( v4 )
    return WindowsDeleteString(v4);
  return result;
}
