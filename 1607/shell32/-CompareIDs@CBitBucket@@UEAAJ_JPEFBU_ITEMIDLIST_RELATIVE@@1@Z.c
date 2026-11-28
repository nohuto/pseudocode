/*
 * XREFs of ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180352240
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180352240 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1800FFEA4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180352240 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180353F8C (-_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x180354DA0 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z @ 0x18035516C (-_MapColIndex@CBitBucket@@AEAAHPEAI@Z.c)
 *     MapPropKeyToColumn @ 0x1804FBEA4 (MapPropKeyToColumn.c)
 */

__int64 __fastcall CBitBucket::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int64 v5; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  const struct _ITEMIDLIST_RELATIVE *v10; // r9
  __int64 v11; // r11
  __int64 result; // rax
  bool v13; // cf
  CBitBucket *v15; // r10
  CBitBucket *v16; // rcx
  CBitBucket *v17; // rcx
  unsigned __int64 v18; // rcx
  CBitBucket *v19; // [rsp+20h] [rbp-28h]
  unsigned __int64 DeletedSize; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(DeletedSize) = (unsigned __int16)a2;
  v5 = a2 & 0xFFFFFFFFFFFF0000uLL;
  v7 = 0;
  if ( !(unsigned int)CBitBucket::_MapColIndex((CBitBucket *)this, (unsigned int *)&DeletedSize) )
  {
    v15 = (CBitBucket *)(v8 - 8);
    v16 = (CBitBucket *)(v8 - 8 + 96);
    v19 = v15;
    if ( *(_DWORD *)v16 == -1 )
    {
      *((_DWORD *)v15 + 24) = MapPropKeyToColumn((char *)v15 + 8);
      CBitBucket::_MapColIndex((CBitBucket *)((char *)v19 + 96), (unsigned int *)v19 + 24);
      v11 = a2;
    }
    if ( *(_DWORD *)v16 == (_DWORD)DeletedSize )
    {
      DeletedSize = CBitBucket::_GetDeletedSize(v16, a3);
      v18 = CBitBucket::_GetDeletedSize(v17, a4);
      if ( DeletedSize < v18 )
        return 0xFFFF;
      if ( DeletedSize > v18 )
        return 1;
      if ( (v5 & 0x80000000) == 0 )
        return v7;
      return (unsigned int)CBitBucket::CompareIDs((CBitBucket *)this, v5, a3, a4);
    }
    else
    {
      return (unsigned int)CBitBucket::_Compare(v15, v11, a3, a4);
    }
  }
  if ( !(_DWORD)DeletedSize )
    goto LABEL_6;
  result = CompareIDsImpl(
             (struct IShellFolder2 *)(v9 & -(__int64)(v8 != 8)),
             (unsigned __int16)v5 | (unsigned __int16)DeletedSize,
             a3,
             v10);
  if ( !(_DWORD)result && (v5 & 0x80000000) != 0 )
  {
    v9 = this;
LABEL_6:
    DeletedSize = v9 - 8;
    v7 = CBitBucket::_Compare((CBitBucket *)(v9 - 8), v5, a3, a4);
    if ( !v7 || (v5 & 0x10000000) != 0 )
      return v7;
    v13 = DeletedSize != 0;
    DeletedSize = -(__int64)DeletedSize;
    return (unsigned int)CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)v13), 0, a3, a4);
  }
  return result;
}
