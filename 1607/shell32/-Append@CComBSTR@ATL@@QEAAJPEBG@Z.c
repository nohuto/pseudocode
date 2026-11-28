/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1803C9E28
 * Callers:
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x1803CA3A0 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 *     ?CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1805816FC (-CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComBSTR::Append(const void **this, const unsigned __int16 *a2)
{
  int v2; // eax
  __int64 v4; // rcx

  v2 = 0;
  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
    v2 = v4;
  }
  return ATL::CComBSTR::Append(this, a2, v2);
}
