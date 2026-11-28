/*
 * XREFs of PathCleanupSpec @ 0x180016658
 * Callers:
 *     PathCleanupSpecStub @ 0x180016650 (PathCleanupSpecStub.c)
 *     PathCleanupSpecEx @ 0x1802039E0 (PathCleanupSpecEx.c)
 *     ?GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x18024EEB0 (-GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x1803B8CF4 (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x1803B8ED4 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803EAF00 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x180414CEC (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall PathCleanupSpec(PCWSTR pszDir, PWSTR pszSpec)
{
  int v4; // edi
  PWSTR v5; // rbx
  PWSTR v6; // rsi
  LPWSTR v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v11; // eax
  int v12; // r14d

  v4 = 0;
  v5 = pszSpec;
  v6 = pszSpec;
  while ( *v5 )
  {
    if ( (PathGetCharTypeW(*v5) & 1) != 0 )
    {
      *v6 = *v5;
      if ( IsDBCSLeadByte(*(_BYTE *)v5) )
      {
        v7 = CharNextW(v5);
        v6[1] = v5[1];
      }
      else
      {
        v7 = CharNextW(v5);
      }
      v5 = v7;
      v6 = CharNextW(v6);
    }
    else
    {
      v11 = *v5;
      if ( v11 == 47 || v11 == 32 )
      {
        *v6 = 45;
        v6 = CharNextW(v6);
        v12 = 1;
      }
      else
      {
        v12 = 2;
      }
      v5 = CharNextW(v5);
      v4 |= v12;
    }
  }
  *v6 = 0;
  if ( pszDir )
  {
    if ( !RtlAreLongPathsEnabled() )
    {
      v8 = -1LL;
      v9 = -1LL;
      do
        ++v9;
      while ( pszDir[v9] );
      do
        ++v8;
      while ( pszSpec[v8] );
      if ( (unsigned __int64)(v8 + v9) > 0x103 )
        return v4 | 0x80000008;
    }
  }
  return v4;
}
