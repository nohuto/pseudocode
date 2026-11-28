/*
 * XREFs of ?GetCategoryForSCID@CCategoryProvider@@UEAAJPEBU_tagpropertykey@@PEAU_GUID@@@Z @ 0x180207950
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CCategoryProvider::GetCategoryForSCID(
        CCategoryProvider *this,
        const struct _tagpropertykey *a2,
        struct _GUID *a3)
{
  int *v3; // rax
  unsigned int v7; // ebx
  int v8; // ebp
  int v9; // edi
  _QWORD *ItemPtr; // rcx
  __int64 v11; // rax

  v3 = (int *)*((_QWORD *)this + 5);
  v7 = 1;
  if ( v3 )
  {
    if ( a2 )
    {
      v8 = *v3;
      v9 = 0;
      if ( *v3 > 0 )
      {
        while ( 1 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v9);
          if ( *((_DWORD *)ItemPtr + 8) == a2->pid )
          {
            v11 = ItemPtr[2] - *(_QWORD *)&a2->fmtid.Data1;
            if ( !v11 )
              v11 = ItemPtr[3] - *(_QWORD *)a2->fmtid.Data4;
            if ( !v11 )
              break;
          }
          if ( ++v9 >= v8 )
            return v7;
        }
        v7 = 0;
        *a3 = *(struct _GUID *)ItemPtr;
      }
    }
  }
  return v7;
}
