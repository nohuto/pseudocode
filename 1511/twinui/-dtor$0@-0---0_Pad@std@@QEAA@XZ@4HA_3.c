/*
 * XREFs of ?dtor$0@?0???0_Pad@std@@QEAA@XZ@4HA_3 @ 0x180484C7B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall `std::_Pad::_Pad'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 40);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
