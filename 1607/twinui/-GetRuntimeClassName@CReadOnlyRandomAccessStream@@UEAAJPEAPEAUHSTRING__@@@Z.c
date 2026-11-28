/*
 * XREFs of ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1805AC360
 * Callers:
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801EE580 (-GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801EE590 (-GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801EE5A0 (-GetRuntimeClassName@CReadOnlyRandomAccessStream@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::GetRuntimeClassName(CReadOnlyRandomAccessStream *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Streams.IRandomAccessStream", 0x2Bu, a2);
}
