/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180047860
 * Callers:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180008430 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046CD8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x180047310 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800DB220 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ??$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801E0398 (--$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x180214D34 (-BuildName@@YAJPEBG00HHPEAPEAG@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x1802CCE30 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     StringExHandleOtherFlagsW @ 0x1801A4C24 (StringExHandleOtherFlagsW.c)
 */

__int64 __fastcall StringCchCopyNExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        char *a3,
        unsigned __int64 a4,
        unsigned __int16 **a5,
        unsigned __int64 *a6,
        DWORD dwFlags)
{
  size_t v10; // r8
  size_t v11; // rbx
  STRSAFE_LPWSTR v12; // rdi
  int v13; // esi
  unsigned __int64 v14; // r9
  size_t v15; // rax
  signed __int64 v16; // r10
  STRSAFE_LPWSTR v17; // rdx
  wchar_t v18; // cx
  __int64 result; // rax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-48h] BYREF
  size_t pcchRemaining; // [rsp+38h] [rbp-40h] BYREF

  v10 = 0LL;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && a2 || a2 > 0x7FFFFFFF )
      v10 = 2147942487LL;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v10 = 2147942487LL;
  }
  if ( (v10 & 0x80000000) == 0LL )
  {
    v11 = a2;
    v12 = pszDest;
    pcchRemaining = a2;
    ppszDestEnd = pszDest;
    if ( a4 >= 0x7FFFFFFF )
    {
      v13 = -2147024809;
      if ( a2 )
        *pszDest = 0;
    }
    else
    {
      if ( (dwFlags & 0x100) != 0 && !a3 )
      {
        a3 = (char *)&pszPath;
        a4 = 0LL;
      }
      v13 = 0;
      if ( (dwFlags & 0xFFFFE000) != 0 )
      {
        v13 = -2147024809;
        if ( a2 )
          *pszDest = 0;
        goto LABEL_34;
      }
      if ( !a2 )
      {
        if ( !a4 || !*(_WORD *)a3 )
          goto LABEL_20;
        v13 = -2147024774;
        if ( !pszDest )
          v13 = -2147024809;
        goto LABEL_34;
      }
      v14 = a4 - a2;
      v15 = a2;
      v16 = a3 - (char *)pszDest;
      v17 = pszDest;
      v10 = 0LL;
      while ( v14 + v15 )
      {
        v18 = *(STRSAFE_LPWSTR)((char *)v17 + v16);
        if ( !v18 )
          break;
        *v17 = v18;
        ++v10;
        ++v17;
        if ( !--v15 )
        {
          --v17;
          v13 = -2147024774;
          --v10;
          break;
        }
      }
      v11 = a2 - v10;
      *v17 = 0;
      pcchRemaining = a2 - v10;
      v12 = &pszDest[v10];
      ppszDestEnd = v12;
      if ( v13 < 0 )
        goto LABEL_34;
      if ( (dwFlags & 0x200) != 0 && v11 > 1 )
      {
        v10 = 2 * v11;
        if ( 2 * v11 > 2 )
          memset_0(v12 + 1, (unsigned __int8)dwFlags, v10 - 2);
      }
    }
    if ( v13 >= 0 )
    {
LABEL_20:
      if ( a5 )
        *a5 = v12;
      result = (unsigned int)v13;
      if ( a6 )
        *a6 = v11;
      return result;
    }
LABEL_34:
    if ( (dwFlags & 0x1C00) != 0 && a2 )
    {
      StringExHandleOtherFlagsW(pszDest, 2 * a2, v10, &ppszDestEnd, &pcchRemaining, dwFlags);
      v12 = ppszDestEnd;
      v11 = pcchRemaining;
    }
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024774 )
      return (unsigned int)v13;
    goto LABEL_20;
  }
  result = (unsigned int)v10;
  if ( a2 )
    *pszDest = 0;
  return result;
}
