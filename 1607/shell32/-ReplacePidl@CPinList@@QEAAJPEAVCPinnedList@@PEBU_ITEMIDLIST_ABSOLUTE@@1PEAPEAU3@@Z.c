/*
 * XREFs of ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x180479F18
 * Callers:
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479430 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     GetPinSourceForPinnedItem @ 0x18003614C (GetPinSourceForPinnedItem.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_SetItem @ 0x1801087E0 (DSA_SetItem.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1801511F0 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?Destruct@PINENTRY@@QEAAXXZ @ 0x1801968BC (-Destruct@PINENTRY@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHRemoveLocalizedName @ 0x1802E1E70 (SHRemoveLocalizedName.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18047A1D0 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x18047A5B0 (SetPinSourceForPinnedItem.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x18047AE84 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x18047AF18 (_CacheAppIDInIDList.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x18047B880 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

__int64 __fastcall CPinList::ReplacePidl(
        HDSA *this,
        struct CPinnedList *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *Src,
        struct _ITEMIDLIST_ABSOLUTE **pv)
{
  struct _ITEMIDLIST_ABSOLUTE **v5; // r15
  int v10; // ebx
  const struct _ITEMIDLIST_RELATIVE **PidlOrAppID; // rax
  CPinList *v12; // rcx
  const struct _ITEMIDLIST_RELATIVE **v13; // rdi
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  int v16; // edi
  int v17; // r14d
  struct _DSA *v18; // rcx
  int v19; // eax
  PVOID ItemPtr; // rbx
  PVOID v21; // rax
  __int64 v22; // r8
  int v23; // eax
  CPinList *v24; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v25; // r14
  int i[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD pitem[2]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v5 = pv;
  if ( pv )
    *pv = 0LL;
  v10 = -2147023728;
  PidlOrAppID = (const struct _ITEMIDLIST_RELATIVE **)CPinList::FindPidlOrAppID(this, a3, i);
  v13 = PidlOrAppID;
  if ( PidlOrAppID )
  {
    if ( !pv || (v5 = 0LL, v10 = SHILClone(*PidlOrAppID, pv), v10 >= 0) )
    {
      pszPath[0] = (unsigned __int16)v5;
      if ( !Src )
      {
        CPinList::_GetBackupShortcutToDelete(v12, a2, *v13, pszPath);
        PINENTRY::Destruct((PINENTRY *)v13);
        g_pfn_DSA_DeleteItem(*this, i[0]);
LABEL_26:
        v10 = CPinList::Save((CPinList *)this, a2);
LABEL_34:
        if ( (_WORD)v5 != pszPath[0] )
        {
          SHRemoveLocalizedName(pszPath);
          DeleteFileW(pszPath);
        }
        return (unsigned int)v10;
      }
      if ( ((unsigned __int64)Src & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( !ILIsEqual((LPCITEMIDLIST)*v13, Src) )
          CPinList::_GetBackupShortcutToDelete(v24, a2, *v13, pszPath);
        v10 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)Src, (struct _ITEMIDLIST_RELATIVE **)i);
        if ( v10 >= 0 )
        {
          v10 = CacheAppIDInIDList(*(_QWORD *)i, i);
          if ( v10 < 0 )
          {
            v25 = *(struct _ITEMIDLIST_ABSOLUTE ***)i;
          }
          else
          {
            CoTaskMemFree(*v13);
            *v13 = *(const struct _ITEMIDLIST_RELATIVE **)i;
            v25 = v5;
            PINENTRY::UpdateShellLink((PINENTRY *)v13);
            v10 = CPinList::Save((CPinList *)this, a2);
          }
          CoTaskMemFree(v25);
        }
        goto LABEL_34;
      }
      v14 = *(_OWORD *)v13;
      v15 = *((_OWORD *)v13 + 1);
      v16 = (_DWORD)Src - 1;
      v17 = i[0];
      pitem[0] = v14;
      pitem[1] = v15;
      if ( i[0] >= v16 )
      {
        if ( i[0] <= v16 )
          goto LABEL_21;
        ItemPtr = g_pfn_DSA_GetItemPtr(*this, v16);
        v21 = g_pfn_DSA_GetItemPtr(*this, v16 + 1);
        v22 = v17 - v16;
      }
      else
      {
        v18 = *this;
        if ( *this )
          v19 = *(_DWORD *)v18;
        else
          v19 = (int)v5;
        if ( v16 >= v19 )
        {
          if ( v18 )
            v16 = *(_DWORD *)v18;
          else
            v16 = (int)v5;
        }
        --v16;
        ItemPtr = g_pfn_DSA_GetItemPtr(v18, i[0] + 1);
        v21 = g_pfn_DSA_GetItemPtr(*this, v17);
        v22 = v16 - v17;
      }
      memmove(v21, ItemPtr, 32 * v22);
LABEL_21:
      if ( (int)GetPinSourceForPinnedItem((__int64)a3, i) >= 0 && i[0] != 4 )
      {
        v23 = SetPinSourceForPinnedItem(*(_QWORD *)&pitem[0], pitem, (unsigned int)i[0]);
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x75B,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v23);
      }
      DSA_SetItem(*this, v16, pitem);
      goto LABEL_26;
    }
  }
  return (unsigned int)v10;
}
