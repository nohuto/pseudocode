/*
 * XREFs of ?_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x1803F0B64
 * Callers:
 *     ?_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z @ 0x1803F09B0 (-_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z.c)
 * Callees:
 *     ?_ParseFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x1803F0AC0 (-_ParseFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseUnsignedFloat(
        CAttributeParserBase *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  if ( wcsspn(a3, L"0123456789.") == a4 )
    return CAttributeParserBase::_ParseFloat(this, a2, a3, a4);
  else
    return 2147500037LL;
}
