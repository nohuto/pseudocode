/*
 * XREFs of ?Search@?$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x18022FE40
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180233C80 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     ?DSACompareBitsCache@@YAHPEBUtagCONDITIONBITSSETCACHE@@0_J@Z @ 0x18022BC78 (-DSACompareBitsCache@@YAHPEBUtagCONDITIONBITSSETCACHE@@0_J@Z.c)
 *     DSA_GetItemPtr @ 0x180235190 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<tagCONDITIONBITSSETCACHE>::Search(HDSA *a1, const struct tagCONDITIONBITSSETCACHE *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  const struct tagCONDITIONBITSSETCACHE *ItemPtr; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const struct tagCONDITIONBITSSETCACHE *)g_pfn_DSA_GetItemPtr(*a1, v5);
    if ( !(unsigned int)DSACompareBitsCache(a2, ItemPtr) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
