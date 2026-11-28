/*
 * XREFs of ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayStringCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K_K@Z @ 0x1804CF9C0
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1804CFD18 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
        _QWORD *a1,
        __int64 a2,
        LPCWCH **a3,
        _QWORD *a4)
{
  __int64 v7; // rbx
  LPCWCH *v8; // rdx
  LPCWCH v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rax

  v7 = 0LL;
  *a4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *a3;
    v9 = (*a3)[1];
    v10 = *(_QWORD *)(*a1 + 8 * v7);
    if ( v9 == (LPCWCH)-1LL )
    {
      if ( *v8 )
      {
        do
          v9 = (LPCWCH)((char *)v9 + 1);
        while ( (*v8)[(_QWORD)v9] );
      }
      else
      {
        LODWORD(v9) = 0;
      }
    }
    v11 = *(_QWORD *)(v10 + 8);
    if ( v11 == -1 )
    {
      if ( *(_QWORD *)v10 )
      {
        do
          ++v11;
        while ( *(_WORD *)(*(_QWORD *)v10 + 2 * v11) );
      }
      else
      {
        LODWORD(v11) = 0;
      }
    }
    if ( CompareStringOrdinal(*(LPCWCH *)v10, v11, *v8, (int)v9, 0) == 2 )
      break;
    if ( (unsigned __int64)++v7 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v7;
  return 0LL;
}
