/*
 * XREFs of GetLocaleInfoEx @ 0x18002BCF0
 * Callers:
 *     NlsUpdateSystemLocale @ 0x1800B68B0 (NlsUpdateSystemLocale.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     GetNameHashValue @ 0x18002F3C8 (GetNameHashValue.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x180030540 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 */

int __stdcall GetLocaleInfoEx(LPCWSTR lpLocaleName, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  __int64 SystemLocaleHashNode; // rbx
  __int64 NameHashValue; // rcx
  int v11; // r11d
  unsigned __int16 *v12; // r9
  int v13; // r10d
  LPCWSTR v14; // r8
  WCHAR v15; // dx
  unsigned __int16 v16; // ax
  const wchar_t *v17; // r9
  LPCWSTR v18; // r8
  WCHAR v19; // cx
  wchar_t v20; // dx

  if ( lpLocaleName )
  {
    if ( !*lpLocaleName )
    {
      SystemLocaleHashNode = gpInvLocHashN;
      goto LABEL_4;
    }
    NameHashValue = (int)GetNameHashValue();
    v11 = 85;
    SystemLocaleHashNode = *((_QWORD *)qword_18021A4D0 + NameHashValue);
    if ( SystemLocaleHashNode )
    {
      while ( 2 )
      {
        v12 = *(unsigned __int16 **)(SystemLocaleHashNode + 24);
        v13 = 85;
        v14 = lpLocaleName;
        do
        {
          v15 = *v14;
          if ( !*v14 )
            break;
          v16 = *v12;
          if ( !*v12 )
            break;
          if ( (unsigned __int16)(v15 - 65) <= 0x19u )
            v15 |= 0x20u;
          if ( (unsigned __int16)(v16 - 65) <= 0x19u )
            v16 |= 0x20u;
          if ( v15 != v16 )
            goto LABEL_22;
          --v13;
          ++v14;
          ++v12;
        }
        while ( v13 > 0 );
        if ( !*v14 && !*v12 )
          goto LABEL_3;
LABEL_22:
        SystemLocaleHashNode = *(_QWORD *)(SystemLocaleHashNode + 88);
        if ( SystemLocaleHashNode )
          continue;
        break;
      }
    }
    v17 = L"!x-sys-default-locale";
    v18 = lpLocaleName;
    do
    {
      v19 = *v18;
      if ( !*v18 )
        break;
      v20 = *v17;
      if ( !*v17 )
        break;
      if ( (unsigned __int16)(v19 - 65) <= 0x19u )
        v19 |= 0x20u;
      if ( (unsigned __int16)(v20 - 65) <= 0x19u )
        v20 |= 0x20u;
      if ( v19 != v20 )
        goto LABEL_3;
      --v11;
      ++v18;
      ++v17;
    }
    while ( v11 > 0 );
    if ( !*v18 && !*v17 )
      SystemLocaleHashNode = GetSystemLocaleHashNode();
  }
  else
  {
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(0LL) + 16);
  }
LABEL_3:
  if ( !SystemLocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    SystemLocaleHashNode = FindNamedLocaleHashNode(lpLocaleName);
    if ( !SystemLocaleHashNode )
      SystemLocaleHashNode = MakeNamedLocaleHashNode(lpLocaleName);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
LABEL_4:
  if ( SystemLocaleHashNode && cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(SystemLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
  SetLastError_0(0x57u);
  return 0;
}
