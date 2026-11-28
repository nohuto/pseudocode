/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800ED970
 * Callers:
 *     ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x1800ED8D0 (-_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z.c)
 *     TryMakeUniqueName @ 0x1800FAB4C (TryMakeUniqueName.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x180185350 (-_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1801C78DC (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     GetSupportedProtocols @ 0x1801FA85C (GetSupportedProtocols.c)
 *     SHGetNetResource @ 0x180236800 (SHGetNetResource.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18024F340 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1802B91E8 (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x1802C7A28 (-_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x1802CABF4 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1802E29C0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1802E5688 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x1802E81F0 (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180342C34 (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 *     ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x1803C064C (-CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z.c)
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x18040CFDC (-_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ?GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z @ 0x1804199B0 (-GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z.c)
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x180484324 (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x1800EDA64 (StringCopyWorkerW_1.c)
 *     StringExHandleFillBehindNullW @ 0x1801CA57C (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW_0 @ 0x1801CA5A0 (StringExHandleOtherFlagsW_0.c)
 */

__int64 __fastcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZWCH pszSrc,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  int v8; // ebx
  wchar_t *v9; // r15
  size_t v10; // rsi
  HRESULT v11; // eax
  size_t v12; // rcx
  const wchar_t *v14; // rax
  size_t *pcchRemaining; // [rsp+20h] [rbp-30h]
  size_t pcchNewDestLength; // [rsp+30h] [rbp-20h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 **v18; // [rsp+40h] [rbp-10h]

  v18 = a4;
  v8 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
      v8 = -2147024809;
  }
  else if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  if ( v8 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    ppszDestEnd = pszDest;
    v9 = pszDest;
    pcchNewDestLength = cchDest;
    v10 = cchDest;
    if ( (dwFlags & 0x100) != 0 )
    {
      v14 = &pszStart;
      if ( pszSrc )
        v14 = pszSrc;
      pszSrc = v14;
    }
    v8 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v8 = -2147024809;
      if ( cchDest )
        *pszDest = 0;
    }
    else if ( cchDest )
    {
      pcchNewDestLength = 0LL;
      v11 = StringCopyWorkerW_1(pszDest, cchDest, &pcchNewDestLength, pszSrc, (size_t)pcchRemaining);
      v12 = pcchNewDestLength;
      v8 = v11;
      v10 = cchDest - pcchNewDestLength;
      pcchNewDestLength = cchDest - pcchNewDestLength;
      v9 = &pszDest[v12];
      ppszDestEnd = v9;
      if ( v11 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 && v10 > 1 )
          StringExHandleFillBehindNullW(&pszDest[v12], 2 * v10, dwFlags);
        goto LABEL_10;
      }
    }
    else
    {
      if ( !*pszSrc )
      {
LABEL_10:
        if ( v18 )
          *v18 = v9;
        if ( a5 )
          *a5 = v10;
        return (unsigned int)v8;
      }
      v8 = pszDest != 0LL ? -2147024774 : -2147024809;
    }
    if ( (dwFlags & 0x1C00) != 0 && cchDest )
    {
      StringExHandleOtherFlagsW_0(pszDest, 2 * cchDest, 0LL, &ppszDestEnd, &pcchNewDestLength, dwFlags);
      v9 = ppszDestEnd;
      v10 = pcchNewDestLength;
    }
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
      goto LABEL_10;
  }
  return (unsigned int)v8;
}
