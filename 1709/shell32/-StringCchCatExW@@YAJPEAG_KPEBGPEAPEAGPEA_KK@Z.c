/*
 * XREFs of ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801CA394
 * Callers:
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1801CCB4C (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x180260890 (-_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x1800EDA64 (StringCopyWorkerW_1.c)
 *     StringExHandleFillBehindNullW @ 0x1801CA57C (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW_0 @ 0x1801CA5A0 (StringExHandleOtherFlagsW_0.c)
 *     StringLengthWorkerW @ 0x1801CA668 (StringLengthWorkerW.c)
 */

__int64 __fastcall StringCchCatExW(
        unsigned __int16 *a1,
        size_t a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  STRSAFE_PCNZWCH v6; // rax
  int v8; // r11d
  HRESULT v9; // ebx
  size_t v10; // r12
  HRESULT v11; // eax
  const wchar_t *v12; // rcx
  wchar_t *v13; // r15
  size_t v14; // rsi
  const WCHAR *v15; // rax
  size_t *pcchRemaining; // [rsp+20h] [rbp-50h]
  size_t pcchLength; // [rsp+30h] [rbp-40h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+38h] [rbp-38h]
  size_t pcchNewDestLength; // [rsp+40h] [rbp-30h] BYREF
  DWORD v21; // [rsp+48h] [rbp-28h]
  size_t v22; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 **v23; // [rsp+58h] [rbp-18h]
  unsigned __int64 *v24; // [rsp+60h] [rbp-10h]

  v6 = a1;
  psz = a1;
  v8 = -2147024809;
  v24 = a5;
  v23 = a4;
  v21 = dwFlags & 0x100;
  pcchNewDestLength = (size_t)a3;
  if ( (dwFlags & 0x100) != 0 )
  {
    v9 = 0;
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v9 = -2147024809;
    if ( v9 < 0 || !a2 )
    {
      v10 = 0LL;
      goto LABEL_16;
    }
  }
  else
  {
    v9 = 0;
    if ( a2 - 1 > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      v10 = 0LL;
      goto LABEL_15;
    }
    a1 = (unsigned __int16 *)psz;
  }
  v11 = StringLengthWorkerW(a1, a2, &pcchLength);
  v10 = pcchLength;
  v9 = v11;
LABEL_15:
  v6 = psz;
LABEL_16:
  if ( v9 < 0 )
    return (unsigned int)v9;
  v12 = (const wchar_t *)pcchNewDestLength;
  v13 = (wchar_t *)&v6[v10];
  pcchLength = (size_t)v13;
  v14 = a2 - v10;
  v22 = a2 - v10;
  if ( v21 )
  {
    v15 = &pszStart;
    if ( pcchNewDestLength )
      v15 = (const WCHAR *)pcchNewDestLength;
    v12 = v15;
    v6 = psz;
  }
  v9 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v9 = v8;
  }
  else if ( v14 > 1 )
  {
    pcchNewDestLength = 0LL;
    v9 = StringCopyWorkerW_1(v13, a2 - v10, &pcchNewDestLength, v12, (size_t)pcchRemaining);
    v14 -= pcchNewDestLength;
    v22 = v14;
    v13 += pcchNewDestLength;
    pcchLength = (size_t)v13;
    if ( v9 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v14 > 1 )
        StringExHandleFillBehindNullW(v13, 2 * v14, dwFlags);
      goto LABEL_28;
    }
  }
  else
  {
    if ( !*v12 )
    {
LABEL_28:
      if ( v23 )
        *v23 = v13;
      if ( v24 )
        *v24 = v14;
      return (unsigned int)v9;
    }
    v9 = v8 + (v6 != 0LL ? 0x23 : 0);
  }
  if ( (dwFlags & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW_0((STRSAFE_LPWSTR)psz, 2 * a2, v10, (STRSAFE_LPWSTR *)&pcchLength, &v22, dwFlags);
    v13 = (wchar_t *)pcchLength;
    v14 = v22;
  }
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024774 )
    goto LABEL_28;
  return (unsigned int)v9;
}
