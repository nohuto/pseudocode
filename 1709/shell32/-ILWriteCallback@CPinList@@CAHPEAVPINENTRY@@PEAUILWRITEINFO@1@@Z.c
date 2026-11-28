/*
 * XREFs of ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1803EF410
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x18002CB54 (_ILIsParent.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18010EBEC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180111A38 (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHRemoveLocalizedName @ 0x1801FCC50 (SHRemoveLocalizedName.c)
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z @ 0x1803F03BC (-SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803F1794 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

_BOOL8 __fastcall CPinList::ILWriteCallback(const struct _ITEMIDLIST_ABSOLUTE **p, char *pData)
{
  const struct _ITEMIDLIST_ABSOLUTE *v2; // rbp
  __int64 v5; // rdx
  CPinList *v6; // rcx
  unsigned int v8; // edi
  char **v9; // r14
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rcx
  HRESULT v11; // eax
  HRESULT v12; // eax
  _BYTE pv[16]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  v2 = *p;
  pv[0] = 0;
  if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled((__int64)p)
    && IsExpiredTombstone((const ITEMIDLIST *)*p, v5) )
  {
    memset_0(pszPath, 0, 0x208uLL);
    CPinList::_GetBackupShortcutToDelete(v6, *((struct CPinnedList **)pData + 24), *p, pszPath);
    if ( pszPath[0] )
    {
      SHRemoveLocalizedName(pszPath);
      DeleteFileW(pszPath);
    }
    return 1LL;
  }
  else
  {
    v8 = 0;
    v9 = (char **)(pData + 32);
    while ( 1 )
    {
      if ( *v9 )
      {
        v10 = (const struct _ITEMIDLIST_ABSOLUTE *)ILIsParent(*v9, *p, 0);
        if ( v10 )
          break;
      }
      ++v8;
      ++v9;
      if ( v8 >= 0x14 )
        goto LABEL_12;
    }
    v2 = v10;
    pv[0] = byte_18055DBF0[4 * v8];
LABEL_12:
    v11 = IStream_Write(*(IStream **)pData, pv, 1u);
    *((_DWORD *)pData + 6) = v11;
    if ( v11 >= 0 )
    {
      v12 = IStream_WritePidl(*(IStream **)pData, (LPCITEMIDLIST)v2);
      *((_DWORD *)pData + 6) = v12;
      if ( v12 >= 0 )
        *((_DWORD *)pData + 6) = CPinList::SaveShellLink(
                                   *((CPinList **)pData + 2),
                                   (struct PINENTRY *)p,
                                   *((struct IStream **)pData + 1));
    }
    return *((_DWORD *)pData + 6) >= 0;
  }
}
