/*
 * XREFs of ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180286D64
 * Callers:
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x180288EBC (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x18030FA14 (-_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z.c)
 *     ?UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z @ 0x180581BF4 (-UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z.c)
 * Callees:
 *     StringCopyWorkerW_2 @ 0x180286F30 (StringCopyWorkerW_2.c)
 *     StringExHandleFillBehindNullW @ 0x180286FA8 (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW_0 @ 0x180286FD4 (StringExHandleOtherFlagsW_0.c)
 *     StringExValidateDestW @ 0x1802870A0 (StringExValidateDestW.c)
 *     StringLengthWorkerW @ 0x1802870DC (StringLengthWorkerW.c)
 */

__int64 __fastcall StringCchCatExW(
        wchar_t *pszDest,
        size_t cchMax,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  wchar_t *v6; // r11
  size_t v7; // r14
  HRESULT v8; // ebx
  HRESULT v9; // eax
  size_t v10; // r13
  const wchar_t *v11; // rcx
  wchar_t *v12; // r15
  size_t v13; // rsi
  const WCHAR *v14; // rax
  size_t *pcchRemaining; // [rsp+20h] [rbp-50h]
  size_t pcchLength; // [rsp+30h] [rbp-40h] BYREF
  size_t pcchNewDestLength; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-30h]
  size_t v20; // [rsp+48h] [rbp-28h] BYREF
  STRSAFE_PCNZWCH v21; // [rsp+50h] [rbp-20h]
  unsigned __int16 **v22; // [rsp+58h] [rbp-18h]
  unsigned __int64 *v23; // [rsp+60h] [rbp-10h]

  v6 = pszDest;
  v7 = cchMax;
  v23 = a5;
  v21 = pszDest;
  v19 = dwFlags & 0x100;
  v22 = a4;
  pcchNewDestLength = (size_t)a3;
  if ( (dwFlags & 0x100) != 0 )
  {
    v8 = StringExValidateDestW(pszDest, cchMax, (const size_t)a3, dwFlags);
    if ( v8 >= 0 && v7 )
    {
      cchMax = v7;
LABEL_8:
      v9 = StringLengthWorkerW(v6, cchMax, &pcchLength);
      v10 = pcchLength;
      v8 = v9;
      goto LABEL_10;
    }
  }
  else
  {
    v8 = 0;
    if ( cchMax - 1 > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 >= 0 )
      goto LABEL_8;
  }
  v10 = 0LL;
LABEL_10:
  if ( v8 < 0 )
    return (unsigned int)v8;
  v11 = (const wchar_t *)pcchNewDestLength;
  v12 = &v6[v10];
  pcchLength = (size_t)v12;
  v13 = v7 - v10;
  v20 = v7 - v10;
  if ( v19 )
  {
    v14 = &pszPath;
    if ( pcchNewDestLength )
      v14 = (const WCHAR *)pcchNewDestLength;
    v11 = v14;
  }
  v8 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v8 = -2147024809;
  }
  else if ( v13 > 1 )
  {
    pcchNewDestLength = 0LL;
    v8 = StringCopyWorkerW_2(&v6[v10], v7 - v10, &pcchNewDestLength, v11, (size_t)pcchRemaining);
    v13 -= pcchNewDestLength;
    v20 = v13;
    v12 += pcchNewDestLength;
    pcchLength = (size_t)v12;
    if ( v8 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v13 > 1 )
        StringExHandleFillBehindNullW(v12, 2 * v13, dwFlags);
      goto LABEL_30;
    }
    v6 = (wchar_t *)v21;
  }
  else
  {
    if ( !*v11 )
    {
LABEL_30:
      if ( v22 )
        *v22 = v12;
      if ( v23 )
        *v23 = v13;
      return (unsigned int)v8;
    }
    v8 = v6 != 0LL ? -2147024774 : -2147024809;
  }
  if ( (dwFlags & 0x1C00) != 0 && v7 )
  {
    StringExHandleOtherFlagsW_0(v6, 2 * v7, v10, (STRSAFE_LPWSTR *)&pcchLength, &v20, dwFlags);
    v12 = (wchar_t *)pcchLength;
    v13 = v20;
  }
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
    goto LABEL_30;
  return (unsigned int)v8;
}
