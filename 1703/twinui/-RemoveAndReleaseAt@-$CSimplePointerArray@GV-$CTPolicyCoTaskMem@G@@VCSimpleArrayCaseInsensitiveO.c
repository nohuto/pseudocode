/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAJ_K@Z @ 0x18021C880
 * Callers:
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021CAE0 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAt(
        CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper> *this,
        unsigned __int64 iElem)
{
  int v3; // ebx
  unsigned __int64 celem; // r8
  wchar_t *v5; // rsi
  wchar_t *pT; // [rsp+30h] [rbp+8h]

  v3 = -2147316575;
  celem = this->_celem;
  if ( iElem >= celem )
  {
    v5 = pT;
  }
  else
  {
    v3 = 0;
    v5 = this->_parray[iElem];
  }
  if ( v3 >= 0 )
  {
    if ( iElem < celem )
    {
      if ( iElem != celem - 1 )
        memmove(&this->_parray[iElem], &this->_parray[iElem + 1], 8 * (celem - iElem) - 8);
      --this->_celem;
      v3 = 0;
      CoTaskMemFree(v5);
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  return (unsigned int)v3;
}
