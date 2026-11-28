/*
 * XREFs of ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x14005790C
 * Callers:
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x140055430 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400102C0 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall _myVariantCopy(struct tagPROPVARIANT *a1, struct tagPROPVARIANT *a2)
{
  unsigned int v2; // ebx
  int vt; // eax

  v2 = 0;
  if ( a1 )
  {
    a1->vt = 0;
    if ( a2 )
    {
      vt = a2->vt;
      if ( vt == 11 )
      {
        a1->iVal = a2->iVal;
      }
      else
      {
        if ( vt != 19 )
        {
          v2 = -1073741637;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221225659LL,
            L"ds\\security\\eas\\policyengine\\common.cpp",
            382,
            L"unsupported type",
            &pPassword);
          return v2;
        }
        a1->lVal = a2->lVal;
      }
      a1->vt = a2->vt;
    }
  }
  else
  {
    v2 = -1073741811;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"ds\\security\\eas\\policyengine\\common.cpp",
      362,
      L"Null Arg",
      &pPassword);
  }
  return v2;
}
