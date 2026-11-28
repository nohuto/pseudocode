/*
 * XREFs of LocaleNameToLCID @ 0x18000E330
 * Callers:
 *     <none>
 * Callees:
 *     NlsIsUserDefaultLocale @ 0x18000EE30 (NlsIsUserDefaultLocale.c)
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x18001951C (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 */

// local variable allocation has failed, the output may be wrong!
LCID __stdcall LocaleNameToLCID(LPCWSTR lpName, DWORD dwFlags)
{
  LPCWSTR v2; // r8
  __int64 v3; // r9
  DWORD v4; // esi
  __int16 v6; // r9
  int v7; // r8d
  __int16 v8; // cx
  __int64 SystemLocaleHashNode; // rbx
  _WORD *v10; // r10
  WCHAR v11; // ax
  LCID result; // eax

  v4 = dwFlags;
  if ( (dwFlags & 0xF7FFFFFF) != 0 )
    goto LABEL_29;
  if ( lpName )
  {
    if ( !*lpName )
    {
      SystemLocaleHashNode = gpInvLocHashN;
      goto LABEL_28;
    }
    *(_QWORD *)&dwFlags = lpName;
    v6 = 12;
    v7 = 10;
    do
    {
      if ( !v7 )
        break;
      v8 = **(_WORD **)&dwFlags & 0xDF;
      *(_QWORD *)&dwFlags += 2LL;
      --v7;
      v6 = (2 * v6) ^ v8;
    }
    while ( **(_WORD **)&dwFlags );
    SystemLocaleHashNode = *((_QWORD *)qword_1801C2310 + (((_BYTE)v6 + HIBYTE(v6)) & 0x7F));
    if ( SystemLocaleHashNode )
    {
      while ( 2 )
      {
        v10 = *(_WORD **)(SystemLocaleHashNode + 24);
        v3 = 85LL;
        v2 = lpName;
        do
        {
          v11 = *v2;
          if ( !*v2 )
            break;
          *(_QWORD *)&dwFlags = (unsigned __int16)*v10;
          if ( !(_WORD)dwFlags )
            break;
          if ( (unsigned __int16)(v11 - 65) <= 0x19u )
            v11 |= 0x20u;
          if ( (unsigned __int16)(dwFlags - 65) <= 0x19u )
            LOWORD(dwFlags) = dwFlags | 0x20;
          *(_QWORD *)&dwFlags = v11 - (unsigned int)(unsigned __int16)dwFlags;
          if ( dwFlags )
            goto LABEL_24;
          v3 = (unsigned int)(v3 - 1);
          ++v2;
          ++v10;
        }
        while ( (int)v3 > 0 );
        if ( !*v2 && !*v10 )
          goto LABEL_19;
LABEL_24:
        SystemLocaleHashNode = *(_QWORD *)(SystemLocaleHashNode + 88);
        if ( SystemLocaleHashNode )
          continue;
        break;
      }
    }
    if ( !(unsigned int)NlsCompareInvariantNoCase(lpName, L"!x-sys-default-locale", 85LL) )
      SystemLocaleHashNode = GetSystemLocaleHashNode();
  }
  else
  {
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
LABEL_19:
  if ( !SystemLocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    SystemLocaleHashNode = FindNamedLocaleHashNode(lpName);
    if ( !SystemLocaleHashNode )
      SystemLocaleHashNode = MakeNamedLocaleHashNode(lpName);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
LABEL_28:
    if ( SystemLocaleHashNode )
      goto LABEL_20;
LABEL_29:
    SetLastError_0(0x57u);
    return 0;
  }
LABEL_20:
  if ( (v4 & 0x8000000) == 0 )
    SystemLocaleHashNode = *(_QWORD *)(SystemLocaleHashNode + 96);
  result = *(_DWORD *)SystemLocaleHashNode;
  if ( ((*(_DWORD *)SystemLocaleHashNode - 3072) & 0xFFFFFBFF) == 0 )
  {
    if ( (unsigned int)NlsIsUserDefaultLocale(SystemLocaleHashNode, *(_QWORD *)&dwFlags, v2, v3) )
      return 3072;
    else
      return 4096;
  }
  return result;
}
