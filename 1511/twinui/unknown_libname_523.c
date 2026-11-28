/*
 * XREFs of unknown_libname_523 @ 0x18044C4BE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Microsoft VisualC v7/14 64bit runtime
HRESULT __fastcall unknown_libname_523(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 72);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
