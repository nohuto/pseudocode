/*
 * XREFs of ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18034D1E4
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18034C9F8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18034DD0C (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InitPropVariantFromString(const wchar_t *psz, tagPROPVARIANT *ppropvar)
{
  signed int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rbp
  void *v7; // rcx

  v4 = psz == 0LL ? 0x80070057 : 0;
  if ( psz )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( psz[v5] );
    v6 = 2 * v5 + 2;
    v7 = CoTaskMemAlloc(v6);
    ppropvar->decVal.Lo64 = (unsigned __int64)v7;
    v4 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      memcpy_s(v7, v6, psz, v6);
      ppropvar->vt = 31;
    }
  }
  if ( v4 < 0 )
  {
    *(_QWORD *)&ppropvar->vt = 0LL;
    ppropvar->decVal.Lo64 = 0LL;
    ppropvar->bstrblobVal.pData = 0LL;
  }
  return (unsigned int)v4;
}
