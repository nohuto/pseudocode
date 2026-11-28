/*
 * XREFs of unknown_libname_131 @ 0x180175B02
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Microsoft VisualC v7/14 64bit runtime
HRESULT __fastcall unknown_libname_131(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(*(_QWORD *)(a2 + 64) + 88LL);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
