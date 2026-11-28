/*
 * XREFs of ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802B94A0
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802B94A0 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180294054 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802B94A0 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802BB1A8 (-_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1802BBF8C (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z @ 0x1802BC348 (-_MapColIndex@CBitBucket@@AEAAHPEAI@Z.c)
 *     MapPropKeyToColumn @ 0x180481164 (MapPropKeyToColumn.c)
 */

__int64 __fastcall CBitBucket::CompareIDs(
        CBitBucket *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int64 v4; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  struct _ITEMIDLIST_RELATIVE *v9; // r8
  const struct _ITEMIDLIST_RELATIVE *v10; // r9
  __int64 v11; // r10
  __int64 result; // rax
  unsigned int *v14; // rcx
  unsigned int *v15; // rbp
  CBitBucket *v16; // rcx
  unsigned __int64 DeletedSize; // rax
  struct _ITEMIDLIST_RELATIVE *v18; // rbp
  CBitBucket *v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v22; // [rsp+58h] [rbp+10h] BYREF
  struct _ITEMIDLIST_RELATIVE *v23; // [rsp+60h] [rbp+18h]
  struct _ITEMIDLIST_RELATIVE *v24; // [rsp+68h] [rbp+20h]

  v24 = a4;
  v23 = a3;
  LODWORD(v22) = (unsigned __int16)a2;
  v4 = a2 & 0xFFFFFFFFFFFF0000uLL;
  v7 = 0;
  if ( !(unsigned int)CBitBucket::_MapColIndex(this, (unsigned int *)&v22) )
  {
    v14 = (unsigned int *)(v8 - 8);
    v15 = v14 + 24;
    if ( v14[24] == -1 )
    {
      *v15 = MapPropKeyToColumn(this);
      CBitBucket::_MapColIndex(v16, v15);
      v9 = v23;
      v14 = (unsigned int *)((char *)this - 8);
      v11 = a2;
    }
    if ( *v15 == (_DWORD)v22 )
    {
      DeletedSize = CBitBucket::_GetDeletedSize((CBitBucket *)v14, v9);
      v18 = v24;
      v22 = DeletedSize;
      v20 = CBitBucket::_GetDeletedSize(v19, v24);
      if ( v22 < v20 )
        return 0xFFFF;
      if ( v22 > v20 )
        return 1;
      if ( (v4 & 0x80000000) == 0 )
        return v7;
      return (unsigned int)CBitBucket::CompareIDs(this, v4, v23, v18);
    }
    else
    {
      return (unsigned int)CBitBucket::_Compare((CBitBucket *)v14, v11, v9, v24);
    }
  }
  if ( !(_DWORD)v22 )
    goto LABEL_6;
  result = CompareIDsImpl(
             (struct IShellFolder2 *)((unsigned __int64)this & -(__int64)(v8 != 8)),
             v4 | (unsigned int)v22,
             v9,
             v10);
  if ( !(_DWORD)result && (v4 & 0x80000000) != 0 )
  {
    v9 = v23;
LABEL_6:
    v7 = CBitBucket::_Compare((CBitBucket *)((char *)this - 8), v4, v9, a4);
    if ( !v7 || (v4 & 0x10000000) != 0 )
      return v7;
    return (unsigned int)CompareIDsImpl(
                           (struct IShellFolder2 *)((unsigned __int64)this & -(__int64)(this != (CBitBucket *)8)),
                           0LL,
                           v23,
                           a4);
  }
  return result;
}
