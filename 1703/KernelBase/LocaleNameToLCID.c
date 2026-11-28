/*
 * XREFs of LocaleNameToLCID @ 0x180057A60
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x180030540 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     NlsIsUserDefaultLocale @ 0x180058B00 (NlsIsUserDefaultLocale.c)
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
  int v9; // r11d
  _QWORD *SystemLocaleHashNode; // rbx
  _WORD *v11; // r10
  WCHAR v12; // ax
  LCID result; // eax
  WCHAR v14; // cx

  v4 = dwFlags;
  if ( (dwFlags & 0xF7FFFFFF) != 0 )
    goto LABEL_39;
  if ( lpName )
  {
    if ( !*lpName )
    {
      SystemLocaleHashNode = (_QWORD *)gpInvLocHashN;
      goto LABEL_38;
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
    v9 = 85;
    SystemLocaleHashNode = (_QWORD *)*((_QWORD *)qword_18021A4D0 + (((_BYTE)v6 + HIBYTE(v6)) & 0x7F));
    if ( SystemLocaleHashNode )
    {
      while ( 2 )
      {
        v11 = (_WORD *)SystemLocaleHashNode[3];
        v3 = 85LL;
        v2 = lpName;
        do
        {
          v12 = *v2;
          if ( !*v2 )
            break;
          *(_QWORD *)&dwFlags = (unsigned __int16)*v11;
          if ( !(_WORD)dwFlags )
            break;
          if ( (unsigned __int16)(v12 - 65) <= 0x19u )
            v12 |= 0x20u;
          if ( (unsigned __int16)(dwFlags - 65) <= 0x19u )
            LOWORD(dwFlags) = dwFlags | 0x20;
          *(_QWORD *)&dwFlags = v12 - (unsigned int)(unsigned __int16)dwFlags;
          if ( dwFlags )
            goto LABEL_24;
          v3 = (unsigned int)(v3 - 1);
          ++v2;
          ++v11;
        }
        while ( (int)v3 > 0 );
        if ( !*v2 && !*v11 )
          goto LABEL_19;
LABEL_24:
        SystemLocaleHashNode = (_QWORD *)SystemLocaleHashNode[11];
        if ( SystemLocaleHashNode )
          continue;
        break;
      }
    }
    v3 = (__int64)L"!x-sys-default-locale";
    v2 = lpName;
    do
    {
      v14 = *v2;
      if ( !*v2 )
        break;
      *(_QWORD *)&dwFlags = *(unsigned __int16 *)v3;
      if ( !(_WORD)dwFlags )
        break;
      if ( (unsigned __int16)(v14 - 65) <= 0x19u )
        v14 |= 0x20u;
      if ( (unsigned __int16)(dwFlags - 65) <= 0x19u )
        LOWORD(dwFlags) = dwFlags | 0x20;
      if ( v14 != (unsigned __int16)dwFlags )
        goto LABEL_19;
      --v9;
      ++v2;
      v3 += 2LL;
    }
    while ( v9 > 0 );
    if ( !*v2 && !*(_WORD *)v3 )
      SystemLocaleHashNode = (_QWORD *)GetSystemLocaleHashNode();
  }
  else
  {
    SystemLocaleHashNode = GetCurrentNlsCache(0LL, *(__int64 *)&dwFlags, (__int64)v2, v3)[2];
  }
LABEL_19:
  if ( !SystemLocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    SystemLocaleHashNode = (_QWORD *)FindNamedLocaleHashNode((__int16 *)lpName);
    if ( !SystemLocaleHashNode )
      SystemLocaleHashNode = MakeNamedLocaleHashNode((__int16 *)lpName, 0);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
LABEL_38:
    if ( SystemLocaleHashNode )
      goto LABEL_20;
LABEL_39:
    SetLastError_0(0x57u);
    return 0;
  }
LABEL_20:
  if ( (v4 & 0x8000000) == 0 )
    SystemLocaleHashNode = (_QWORD *)SystemLocaleHashNode[12];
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
