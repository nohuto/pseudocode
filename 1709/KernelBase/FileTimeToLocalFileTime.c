/*
 * XREFs of FileTimeToLocalFileTime @ 0x1800242A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FileTimeToLocalFileTime(const FILETIME *lpFileTime, LPFILETIME lpLocalFileTime)
{
  int v3; // ecx
  BOOL result; // eax
  __int64 v5; // rcx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  __int64 i; // [rsp+8h] [rbp+8h]

  if ( *(_DWORD *)(BaseStaticServerData + 2864) == -1 )
  {
    while ( 1 )
    {
      v3 = MEMORY[0x7FFE025C];
      i = MEMORY[0x7FFE0020];
      _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
      if ( v3 == MEMORY[0x7FFE025C] && (v3 & 1) == 0 )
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
  v5 = *(_QWORD *)lpFileTime - i;
  lpLocalFileTime->dwLowDateTime = *(_QWORD *)lpFileTime - i;
  lpLocalFileTime->dwHighDateTime = HIDWORD(v5);
  return result;
}
