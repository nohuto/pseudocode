/*
 * XREFs of ?Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z @ 0x180146D30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::Clone(CIStreamAdapter *this, struct IStream **a2)
{
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_bb1dcd4e2018398a047599c706cdc811_Traceguids);
  return 2147500033LL;
}
