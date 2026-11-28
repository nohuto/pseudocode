/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1803A1970
 * Callers:
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1803A15FC (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x1804004F8 (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     StringCopyWorkerW @ 0x1803A1B40 (StringCopyWorkerW.c)
 *     StringExHandleOtherFlagsW @ 0x1803A1BB4 (StringExHandleOtherFlagsW.c)
 */

__int64 __fastcall StringCchCopyExW(
        wchar_t *pszDest,
        unsigned __int64 cchDest,
        const wchar_t *pszSrc,
        wchar_t **ppszDestEnd,
        unsigned __int64 *pcchRemaining,
        unsigned int dwFlags)
{
  int v9; // ebx
  wchar_t *v10; // rbp
  unsigned __int64 v11; // rsi
  const wchar_t *v12; // rax
  int v13; // eax
  unsigned __int64 v14; // rcx
  unsigned __int64 *v16; // [rsp+20h] [rbp-48h]
  wchar_t *pszDestEnd; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 cchCopied; // [rsp+38h] [rbp-30h] BYREF

  v9 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
      v9 = -2147024809;
  }
  else if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v9 = -2147024809;
  }
  if ( v9 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    pszDestEnd = pszDest;
    v10 = pszDest;
    cchCopied = cchDest;
    v11 = cchDest;
    if ( (dwFlags & 0x100) != 0 )
    {
      v12 = pszStatus;
      if ( pszSrc )
        v12 = pszSrc;
      pszSrc = v12;
    }
    v9 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v9 = -2147024809;
      if ( cchDest )
        *pszDest = 0;
    }
    else if ( cchDest )
    {
      cchCopied = 0LL;
      v13 = StringCopyWorkerW(pszDest, cchDest, &cchCopied, pszSrc, (unsigned __int64)v16);
      v14 = cchCopied;
      v9 = v13;
      v11 = cchDest - cchCopied;
      cchCopied = cchDest - cchCopied;
      v10 = &pszDest[v14];
      pszDestEnd = v10;
      if ( v13 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
          memset_0(v10 + 1, (unsigned __int8)dwFlags, 2 * v11 - 2);
        goto LABEL_21;
      }
    }
    else
    {
      if ( !*pszSrc )
      {
LABEL_21:
        if ( ppszDestEnd )
          *ppszDestEnd = v10;
        if ( pcchRemaining )
          *pcchRemaining = v11;
        return (unsigned int)v9;
      }
      v9 = pszDest != 0LL ? -2147024774 : -2147024809;
    }
    if ( (dwFlags & 0x1C00) != 0 && cchDest )
    {
      StringExHandleOtherFlagsW(pszDest, 2 * cchDest, (unsigned __int64)pszSrc, &pszDestEnd, &cchCopied, dwFlags);
      v10 = pszDestEnd;
      v11 = cchCopied;
    }
    if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024774 )
      goto LABEL_21;
  }
  return (unsigned int)v9;
}
