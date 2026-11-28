/*
 * XREFs of LocalFileTimeToFileTime @ 0x18006F7E0
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800033C0 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall LocalFileTimeToFileTime(const FILETIME *lpLocalFileTime, LPFILETIME lpFileTime)
{
  int v4; // ecx
  BOOL result; // eax
  __int64 v6; // rcx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  __int64 i; // [rsp+8h] [rbp+8h]

  if ( *(_DWORD *)(BaseStaticServerData + 2864) == -1 )
  {
    while ( 1 )
    {
      v4 = MEMORY[0x7FFE025C];
      i = MEMORY[0x7FFE0020];
      _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
      if ( v4 == MEMORY[0x7FFE025C] && (v4 & 1) == 0 )
        break;
      _mm_pause();
    }
  }
  else
  {
    for ( i = *(_QWORD *)(BaseStaticServerData + 2852);
          HIDWORD(i) != *(_DWORD *)(BaseStaticServerData + 2860);
          i = *(_QWORD *)(BaseStaticServerData + 2852) )
    {
      _mm_pause();
    }
  }
  result = 1;
  v6 = i + *(_QWORD *)lpLocalFileTime;
  lpFileTime->dwLowDateTime = i + *(_QWORD *)lpLocalFileTime;
  lpFileTime->dwHighDateTime = HIDWORD(v6);
  return result;
}
