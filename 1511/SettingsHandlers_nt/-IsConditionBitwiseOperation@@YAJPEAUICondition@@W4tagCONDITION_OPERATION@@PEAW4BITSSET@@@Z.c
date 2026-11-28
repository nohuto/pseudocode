/*
 * XREFs of ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x18020D350
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180256960 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180258C58 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoTaskMemFree_0 @ 0x18000E8AA (CoTaskMemFree_0.c)
 */

__int64 __fastcall IsConditionBitwiseOperation(struct ICondition *a1, enum tagCONDITION_OPERATION a2, enum BITSSET *a3)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // r8
  LPCWSTR pszStr1; // [rsp+50h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 0;
  v4 = 0;
  if ( a2 == COP_APPLICATION_SPECIFIC )
  {
    v4 = ((__int64 (__fastcall *)(struct ICondition *, LPCWSTR *))a1->lpVtbl->GetValueType)(a1, &pszStr1);
    if ( v4 >= 0 )
    {
      if ( pszStr1 )
      {
        v5 = -1LL;
        v6 = -1LL;
        do
          ++v6;
        while ( pszStr1[v6] );
        if ( StrCmpNICW(pszStr1, L"System.StructuredQueryType.AnyBitsSet", v6) )
        {
          do
            ++v5;
          while ( pszStr1[v5] );
          if ( !StrCmpNICW(pszStr1, L"System.StructuredQueryType.AllBitsSet", v5) )
            *(_DWORD *)a3 = 2;
        }
        else
        {
          *(_DWORD *)a3 = 3;
        }
        CoTaskMemFree_0((LPVOID)pszStr1);
      }
    }
  }
  return (unsigned int)v4;
}
