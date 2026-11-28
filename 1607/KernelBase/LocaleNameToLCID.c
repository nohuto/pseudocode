/*
 * XREFs of LocaleNameToLCID @ 0x180040D00
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x18003DD50 (FindNamedLocaleHashNode.c)
 *     NlsIsUserDefaultLocale @ 0x180040680 (NlsIsUserDefaultLocale.c)
 */

// local variable allocation has failed, the output may be wrong!
LCID __stdcall LocaleNameToLCID(LPCWSTR lpName, DWORD dwFlags)
{
  LPCWSTR v2; // r8
  DWORD v3; // esi
  __int16 v5; // r9
  int v6; // r8d
  __int16 v7; // cx
  _QWORD *SystemLocaleHashNode; // rbx
  _WORD *v9; // r10
  int v10; // r9d
  WCHAR v11; // ax
  LCID result; // eax

  v3 = dwFlags;
  if ( (dwFlags & 0xF7FFFFFF) != 0 )
    goto LABEL_26;
  if ( lpName )
  {
    if ( !*lpName )
    {
      SystemLocaleHashNode = (_QWORD *)gpInvLocHashN;
      goto LABEL_25;
    }
    *(_QWORD *)&dwFlags = lpName;
    v5 = 12;
    v6 = 10;
    do
    {
      if ( !v6 )
        break;
      v7 = **(_WORD **)&dwFlags & 0xDF;
      *(_QWORD *)&dwFlags += 2LL;
      --v6;
      v5 = (2 * v5) ^ v7;
    }
    while ( **(_WORD **)&dwFlags );
    SystemLocaleHashNode = (_QWORD *)*((_QWORD *)qword_1801F3330 + (((_BYTE)v5 + HIBYTE(v5)) & 0x7F));
    if ( SystemLocaleHashNode )
    {
      while ( 2 )
      {
        v9 = (_WORD *)SystemLocaleHashNode[3];
        v10 = 85;
        v2 = lpName;
        do
        {
          v11 = *v2;
          if ( !*v2 )
            break;
          *(_QWORD *)&dwFlags = (unsigned __int16)*v9;
          if ( !(_WORD)dwFlags )
            break;
          if ( (unsigned __int16)(v11 - 65) <= 0x19u )
            v11 |= 0x20u;
          if ( (unsigned __int16)(dwFlags - 65) <= 0x19u )
            LOWORD(dwFlags) = dwFlags | 0x20;
          *(_QWORD *)&dwFlags = v11 - (unsigned int)(unsigned __int16)dwFlags;
          if ( dwFlags )
            goto LABEL_27;
          --v10;
          ++v2;
          ++v9;
        }
        while ( v10 > 0 );
        if ( !*v2 && !*v9 )
          goto LABEL_19;
LABEL_27:
        SystemLocaleHashNode = (_QWORD *)SystemLocaleHashNode[11];
        if ( SystemLocaleHashNode )
          continue;
        break;
      }
    }
    if ( !(unsigned int)NlsCompareInvariantNoCase((unsigned __int16 *)lpName, L"!x-sys-default-locale", 85) )
      SystemLocaleHashNode = (_QWORD *)GetSystemLocaleHashNode();
  }
  else
  {
    SystemLocaleHashNode = GetCurrentNlsCache(0LL, *(__int64 *)&dwFlags, (__int64)v2)[2];
  }
LABEL_19:
  if ( !SystemLocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    SystemLocaleHashNode = (_QWORD *)FindNamedLocaleHashNode((unsigned __int16 *)lpName);
    if ( !SystemLocaleHashNode )
      SystemLocaleHashNode = MakeNamedLocaleHashNode(lpName, 0);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
LABEL_25:
    if ( SystemLocaleHashNode )
      goto LABEL_20;
LABEL_26:
    SetLastError_0(0x57u);
    return 0;
  }
LABEL_20:
  if ( (v3 & 0x8000000) == 0 )
    SystemLocaleHashNode = (_QWORD *)SystemLocaleHashNode[12];
  result = *(_DWORD *)SystemLocaleHashNode;
  if ( ((*(_DWORD *)SystemLocaleHashNode - 3072) & 0xFFFFFBFF) == 0 )
  {
    if ( NlsIsUserDefaultLocale(SystemLocaleHashNode, *(__int64 *)&dwFlags, (__int64)v2) )
      return 3072;
    else
      return 4096;
  }
  return result;
}
