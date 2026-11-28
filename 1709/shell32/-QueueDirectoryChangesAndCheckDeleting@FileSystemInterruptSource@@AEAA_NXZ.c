/*
 * XREFs of ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18010D484
 * Callers:
 *     ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x180036B30 (-v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 * Callees:
 *     ILIsParent @ 0x18002C460 (ILIsParent.c)
 *     ?_ClearFileNotifyInformationCopy@@YAHPEAX0@Z @ 0x18002E9D0 (-_ClearFileNotifyInformationCopy@@YAHPEAX0@Z.c)
 *     ILIsEqual @ 0x180030540 (ILIsEqual.c)
 *     ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180036A10 (-ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

char __fastcall FileSystemInterruptSource::QueueDirectoryChangesAndCheckDeleting(FileSystemInterruptSource *this)
{
  char *v1; // rdi
  char v2; // r14
  char v3; // r15
  unsigned __int64 v5; // rdx
  struct _DSA *v6; // rcx
  const WCHAR *ItemPtr; // rax
  const ITEMIDLIST *v8; // r12
  bool v9; // al
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  bool v13; // zf
  const ITEMIDLIST *v14; // rcx
  int inserted; // eax
  const ITEMIDLIST *v17; // rcx
  LPVOID pitem[66]; // [rsp+28h] [rbp-E0h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+238h] [rbp+130h] BYREF

  v1 = (char *)this + 144;
  v2 = 0;
  v3 = 0;
  do
  {
    if ( *((_WORD *)v1 + 6) )
    {
      memset_0(pitem, 0, 0x218uLL);
      v5 = ((unsigned __int64)*((unsigned int *)v1 + 2) >> 1) + 1;
      LODWORD(pitem[0]) = *((_DWORD *)v1 + 1);
      if ( v5 > 0x104 )
        v5 = 260LL;
      StringCchCopyW((char *)pitem + 4, v5, v1 + 12);
      if ( (int)FileSystemInterruptSource::ParseFileName(
                  this,
                  (const unsigned __int16 *)pitem + 2,
                  (struct _ITEMIDLIST_ABSOLUTE **)&pidl2) >= 0 )
      {
        v6 = (struct _DSA *)*((_QWORD *)this + 274);
        if ( *(int *)v6 <= 0
          || (ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(v6, *(_DWORD *)v6 - 1)) == 0LL
          || *(_DWORD *)ItemPtr != LODWORD(pitem[0])
          || StrCmpW(ItemPtr + 2, (PCWSTR)pitem + 2) )
        {
          v8 = pidl2;
          v9 = 0;
          v10 = *((_QWORD *)this + 283);
          v11 = 0LL;
          do
          {
            if ( v11 >= v10 )
              break;
            v12 = *(_QWORD *)(*((_QWORD *)this + 282) + 8 * v11);
            v9 = 0;
            if ( *(int *)(v12 + 16) > 0 )
            {
              v13 = *(_BYTE *)(v12 + 32) == 0;
              v14 = *(const ITEMIDLIST **)(v12 + 24);
              if ( v13 ? ILIsEqual(v14, v8) : ILIsParent(v14, v8, 0) )
                v9 = 1;
            }
            ++v11;
          }
          while ( !v9 );
          if ( !v9 )
          {
            inserted = DSA_InsertItem(*((HDSA *)this + 274), 0x7FFFFFFF, pitem);
            v17 = pidl2;
            if ( inserted != -1 )
              v17 = 0LL;
            pidl2 = v17;
          }
        }
        _ClearFileNotifyInformationCopy(pitem, 0LL);
      }
    }
    else
    {
      v2 = 1;
    }
    if ( *(_DWORD *)v1 )
      v1 += *(unsigned int *)v1;
    else
      v3 = 1;
  }
  while ( !v3 );
  return v2;
}
