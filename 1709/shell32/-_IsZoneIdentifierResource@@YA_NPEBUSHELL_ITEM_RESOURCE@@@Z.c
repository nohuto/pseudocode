/*
 * XREFs of ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18018A9A8
 * Callers:
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18018BE08 (-_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@.c)
 *     ?SupportsResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18018C000 (-SupportsResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall _IsZoneIdentifierResource(const struct SHELL_ITEM_RESOURCE *a1)
{
  __int64 v1; // rax
  char v2; // bl

  v1 = *(_QWORD *)&a1->guidType.Data1 - IRT_ALTERNATE_DATA;
  if ( *(_QWORD *)&a1->guidType.Data1 == (_QWORD)IRT_ALTERNATE_DATA )
    v1 = *(_QWORD *)a1->guidType.Data4 - *((_QWORD *)&IRT_ALTERNATE_DATA + 1);
  v2 = 0;
  if ( !v1 )
    return StrCmpNICW(a1->szName, L":Zone.Identifier:$DATA", 22) == 0;
  return v2;
}
