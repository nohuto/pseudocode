/*
 * XREFs of ?s_MangleName@LightweightPropertySet@@CAXPEBGPEAG_K@Z @ 0x180549204
 * Callers:
 *     ?GetPropertyDirectlyFromWindow@LightweightPropertySet@@SAKPEAUHWND__@@PEBG@Z @ 0x18054914C (-GetPropertyDirectlyFromWindow@LightweightPropertySet@@SAKPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall LightweightPropertySet::s_MangleName(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  wcscpy_s(a2, 0x100uLL, L"LightweightProperty_");
  wcscat_s(a2, 0x100uLL, a1);
}
