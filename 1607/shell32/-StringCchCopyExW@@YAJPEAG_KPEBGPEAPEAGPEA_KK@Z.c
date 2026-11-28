/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18002C3D0
 * Callers:
 *     ?AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z @ 0x18002C27C (-AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z.c)
 *     GetSupportedProtocols @ 0x18008B1B4 (GetSupportedProtocols.c)
 *     ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x18012CF70 (-_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18014B530 (PathYetAnotherMakeUniqueNameEx.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x18019E350 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x180250F70 (-_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180285038 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     SHGetNetResource @ 0x1802E27D0 (SHGetNetResource.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180300EB8 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x180351F7C (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x18035EA84 (-_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x180361DEC (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x18037A240 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x18037CCFC (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x18037F6F8 (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x18044E978 (-CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180481618 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x180499148 (-_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ?GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z @ 0x1804A86E0 (-GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z.c)
 * Callees:
 *     StringExHandleFillBehindNullW @ 0x180286FA8 (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW_0 @ 0x180286FD4 (StringExHandleOtherFlagsW_0.c)
 */

__int64 __fastcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  const unsigned __int16 *v6; // r10
  int v10; // ecx
  size_t v11; // rbx
  wchar_t *v12; // rdi
  int v13; // esi
  size_t v14; // r9
  size_t v15; // rax
  signed __int64 v16; // r10
  STRSAFE_LPWSTR v17; // rdx
  __int64 v18; // r8
  wchar_t v19; // cx
  __int64 result; // rax
  const WCHAR *v21; // rax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-48h] BYREF
  size_t pcchRemaining; // [rsp+38h] [rbp-40h] BYREF

  v6 = a3;
  v10 = 0;
  if ( (dwFlags & 0x100) == 0 )
  {
    if ( a2 - 1 <= 0x7FFFFFFE )
      goto LABEL_3;
    goto LABEL_22;
  }
  if ( !pszDest && a2 || a2 > 0x7FFFFFFF )
LABEL_22:
    v10 = -2147024809;
LABEL_3:
  if ( v10 >= 0 )
  {
    v11 = a2;
    v12 = pszDest;
    pcchRemaining = a2;
    ppszDestEnd = pszDest;
    if ( (dwFlags & 0x100) != 0 )
    {
      v21 = &pszPath;
      if ( a3 )
        v21 = a3;
      v6 = v21;
    }
    v13 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v13 = -2147024809;
      if ( a2 )
        *pszDest = 0;
    }
    else if ( a2 )
    {
      v14 = 2147483646 - a2;
      v15 = a2;
      v16 = (char *)v6 - (char *)pszDest;
      v17 = pszDest;
      v18 = 0LL;
      while ( v14 + v15 )
      {
        v19 = *(STRSAFE_LPWSTR)((char *)v17 + v16);
        if ( !v19 )
          break;
        *v17 = v19;
        ++v18;
        ++v17;
        if ( !--v15 )
        {
          --v17;
          v13 = -2147024774;
          --v18;
          break;
        }
      }
      v11 = a2 - v18;
      *v17 = 0;
      pcchRemaining = a2 - v18;
      v12 = &pszDest[v18];
      ppszDestEnd = v12;
      if ( v13 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 && v11 > 1 )
          StringExHandleFillBehindNullW(v12, 2 * v11, dwFlags);
        goto LABEL_14;
      }
    }
    else
    {
      if ( !*v6 )
      {
LABEL_14:
        if ( a4 )
          *a4 = v12;
        result = (unsigned int)v13;
        if ( a5 )
          *a5 = v11;
        return result;
      }
      v13 = -2147024774;
      if ( !pszDest )
        v13 = -2147024809;
    }
    if ( (dwFlags & 0x1C00) != 0 && a2 )
    {
      StringExHandleOtherFlagsW_0(pszDest, 2 * a2, 0LL, &ppszDestEnd, &pcchRemaining, dwFlags);
      v12 = ppszDestEnd;
      v11 = pcchRemaining;
    }
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024774 )
      return (unsigned int)v13;
    goto LABEL_14;
  }
  result = (unsigned int)v10;
  if ( a2 )
    *pszDest = 0;
  return result;
}
