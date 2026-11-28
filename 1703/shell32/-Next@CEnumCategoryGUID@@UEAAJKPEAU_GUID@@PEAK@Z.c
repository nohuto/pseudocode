/*
 * XREFs of ?Next@CEnumCategoryGUID@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x180208450
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CEnumCategoryGUID::Next(
        CEnumCategoryGUID *this,
        unsigned int a2,
        struct _GUID *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int i; // edi
  struct _DSA *v11; // rcx
  int v12; // edx
  struct _GUID *ItemPtr; // rax
  struct _GUID *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax

  v4 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147942487LL;
  }
  if ( !*((_QWORD *)this + 2) )
    return 1LL;
  for ( i = 0; i < a2; ++*((_DWORD *)this + 6) )
  {
    v11 = (struct _DSA *)*((_QWORD *)this + 2);
    v12 = *((_DWORD *)this + 6);
    if ( v12 >= *(_DWORD *)v11 )
      break;
    ItemPtr = (struct _GUID *)g_pfn_DSA_GetItemPtr(v11, v12);
    v14 = ItemPtr;
    v15 = *(_QWORD *)&ItemPtr[1].Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v15 )
      v15 = *(_QWORD *)ItemPtr[1].Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( !v15 )
    {
      v16 = i++;
      a3[v16] = *v14;
    }
  }
  if ( a4 )
    *a4 = i;
  LOBYTE(v4) = i != a2;
  return v4;
}
