/*
 * XREFs of ?Next@CEnumChildIDListArray@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1801C4FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CEnumChildIDListArray::Next(
        CEnumChildIDListArray *this,
        __int64 a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v9; // r9
  const struct _ITEMIDLIST_RELATIVE *v10; // rcx

  v5 = 0;
  v6 = *((_QWORD *)this + 3);
  result = 1LL;
  if ( v6 )
  {
    v9 = *((unsigned int *)this + 9);
    if ( (unsigned int)v9 < *((_DWORD *)this + 8) )
    {
      v10 = *(const struct _ITEMIDLIST_RELATIVE **)(v6 + 8 * v9);
      *((_DWORD *)this + 9) = v9 + 1;
      result = SHILClone(v10, a3);
    }
  }
  if ( a4 )
  {
    LOBYTE(v5) = (_DWORD)result == 0;
    *a4 = v5;
  }
  return result;
}
