/*
 * XREFs of ?SupportsResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18018EC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18018D1A8 (-_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 */

__int64 __fastcall CSimpleItemResources::SupportsResource(
        CSimpleItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx

  v2 = *(_QWORD *)&a2->guidType.Data1 - IRT_DATA;
  if ( *(_QWORD *)&a2->guidType.Data1 == (_QWORD)IRT_DATA )
    v2 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)&IRT_DATA + 1);
  v3 = 0;
  if ( v2 && (*((_DWORD *)this + 18) == -1 || !_IsZoneIdentifierResource(a2)) )
    return (unsigned int)-2147467259;
  return v3;
}
