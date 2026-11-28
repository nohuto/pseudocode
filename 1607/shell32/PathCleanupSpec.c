/*
 * XREFs of PathCleanupSpec @ 0x18008083C
 * Callers:
 *     PathCleanupSpecStub @ 0x18001B2C0 (PathCleanupSpecStub.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x18015241C (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18015260C (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 *     PathCleanupSpecEx @ 0x1802B49C4 (PathCleanupSpecEx.c)
 *     ?GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1802FE960 (-GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x18044B6B8 (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180478578 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804A62A4 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     IsLFNDriveW @ 0x180080980 (IsLFNDriveW.c)
 */

int __stdcall PathCleanupSpec(PCWSTR pszDir, PWSTR pszSpec)
{
  PCWSTR v3; // r15
  PWSTR v4; // rdi
  PWSTR v5; // rsi
  int v6; // r14d
  int v7; // ebx
  PWSTR v8; // r12
  WCHAR v9; // ax
  LPWSTR v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  int v14; // eax
  int v15; // edi
  PWSTR v16; // r14
  PWSTR i; // rsi

  v3 = pszDir;
  v4 = pszSpec;
  v5 = pszSpec;
  v6 = 2 - IsLFNDriveW(pszDir);
  v7 = 0;
  v8 = 0LL;
  if ( *v5 )
  {
    do
    {
      if ( (PathGetCharTypeW(*v4) & v6) != 0 )
      {
        v9 = *v4;
        *v5 = *v4;
        if ( v6 == 2 && v9 == 46 )
        {
          if ( v8 )
          {
            *v8 = 45;
            v7 |= 1u;
          }
          v8 = v5;
        }
        if ( IsDBCSLeadByte(*(_BYTE *)v4) )
        {
          v10 = CharNextW(v4);
          v5[1] = v4[1];
        }
        else
        {
          v10 = CharNextW(v4);
        }
        v4 = v10;
        v5 = CharNextW(v5);
      }
      else
      {
        v14 = *v4;
        if ( v14 == 47 || v14 == 32 )
        {
          *v5 = 45;
          v5 = CharNextW(v5);
          v7 |= 1u;
        }
        else
        {
          v7 |= 2u;
        }
        v4 = CharNextW(v4);
      }
    }
    while ( *v4 );
    v3 = pszDir;
  }
  *v5 = 0;
  if ( v6 == 2 )
  {
    v15 = 8;
    v16 = pszSpec;
    for ( i = pszSpec; *v16; v16 = CharNextW(v16) )
    {
      if ( *v16 == 46 )
        v15 = 4;
      if ( v15 <= 0 )
      {
        v7 |= 4u;
      }
      else
      {
        *i = *v16;
        i = CharNextW(i);
        --v15;
      }
    }
    *i = 0;
    CharUpperNoDBCSW(pszSpec);
  }
  else if ( v3 )
  {
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( v3[v12] );
    do
      ++v11;
    while ( pszSpec[v11] );
    if ( (unsigned __int64)(v11 + v12) > 0x103 )
      return v7 | 0x80000008;
  }
  return v7;
}
