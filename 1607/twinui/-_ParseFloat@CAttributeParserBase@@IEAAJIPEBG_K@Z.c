/*
 * XREFs of ?_ParseFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x1803F0AC0
 * Callers:
 *     ?_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x1803F0B64 (-_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAttributeParserBase::_ParseFloat(
        CAttributeParserBase *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  float v9; // xmm6_4
  __int64 v10; // rcx
  wchar_t *v12; // [rsp+20h] [rbp-38h] BYREF
  int Value; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  if ( a4 && (v12 = 0LL, v9 = wcstod(a3, &v12), _get_errno(&Value), Value != 34) && &a3[a4] == v12 )
  {
    v10 = 2LL * a2;
    *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v10) = 2;
    *(float *)(*((_QWORD *)this + 6) + 8 * v10 + 8) = v9;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
