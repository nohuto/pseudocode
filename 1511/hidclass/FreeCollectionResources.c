/*
 * XREFs of FreeCollectionResources @ 0x1C00276C0
 * Callers:
 *     FreeDeviceResources @ 0x1C0027774 (FreeDeviceResources.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C00069C0 (GetHidclassCollection.c)
 */

_QWORD *__fastcall FreeCollectionResources(__int64 a1, unsigned int a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx
  PVOID v4; // rcx
  PVOID v5; // rcx
  PVOID v6; // rcx

  result = GetHidclassCollection(a1, a2);
  v3 = result;
  if ( result )
  {
    if ( *((_BYTE *)result + 252) )
    {
      v4 = (PVOID)result[25];
      if ( v4 && v4 != MmBadPointer )
        ExFreePoolWithTag(v4, 0);
      v3[25] = MmBadPointer;
    }
    else
    {
      v5 = (PVOID)result[34];
      if ( v5 && v5 != MmBadPointer )
        ExFreePoolWithTag(v5, 0);
    }
    v6 = (PVOID)v3[33];
    v3[34] = MmBadPointer;
    if ( v6 )
    {
      if ( v6 != MmBadPointer )
        ExFreePoolWithTag(v6, 0);
    }
    result = MmBadPointer;
    v3[33] = MmBadPointer;
  }
  return result;
}
