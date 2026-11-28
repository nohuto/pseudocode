/*
 * XREFs of ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18011042C
 * Callers:
 *     ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x180057D80 (-v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 * Callees:
 *     ?_ClearFileNotifyInformationCopy@@YAHPEAX0@Z @ 0x180013550 (-_ClearFileNotifyInformationCopy@@YAHPEAX0@Z.c)
 *     ILIsParent @ 0x180046340 (ILIsParent.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180057C70 (-_ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

char __fastcall FileSystemInterruptSource::QueueDirectoryChangesAndCheckDeleting(FileSystemInterruptSource *this)
{
  char *v1; // rdi
  char v2; // r14
  int v3; // r12d
  unsigned __int64 v5; // rdx
  struct _DSA *v6; // rcx
  const WCHAR *ItemPtr; // rax
  const ITEMIDLIST *v8; // r15
  BOOL v9; // eax
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  bool v13; // zf
  const ITEMIDLIST *v14; // rcx
  int inserted; // eax
  const ITEMIDLIST *v17; // rcx
  LPVOID pitem[66]; // [rsp+28h] [rbp-E0h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+238h] [rbp+130h] BYREF

  v1 = (char *)this + 168;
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
      if ( (int)FileSystemInterruptSource::_ParseFileName(
                  this,
                  (const unsigned __int16 *)pitem + 2,
                  (struct _ITEMIDLIST_ABSOLUTE **)&pidl2) >= 0 )
      {
        v6 = (struct _DSA *)*((_QWORD *)this + 277);
        if ( *(int *)v6 <= 0
          || (ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(v6, *(_DWORD *)v6 - 1)) == 0LL
          || *(_DWORD *)ItemPtr != LODWORD(pitem[0])
          || StrCmpW(ItemPtr + 2, (PCWSTR)pitem + 2) )
        {
          v8 = pidl2;
          v9 = 0;
          v10 = *((_QWORD *)this + 16);
          v11 = 0LL;
          do
          {
            if ( v11 >= v10 )
              break;
            v12 = *(_QWORD *)(*((_QWORD *)this + 15) + 8 * v11);
            v9 = 0;
            if ( *(int *)(v12 + 16) > 0 )
            {
              v13 = *(_DWORD *)(v12 + 32) == 0;
              v14 = *(const ITEMIDLIST **)(v12 + 24);
              if ( v13 ? ILIsEqual(v14, v8) : ILIsParent(v14, v8, 0) )
                v9 = 1;
            }
            ++v11;
          }
          while ( !v9 );
          if ( !v9 )
          {
            inserted = DSA_InsertItem(*((HDSA *)this + 277), 0x7FFFFFFF, pitem);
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
