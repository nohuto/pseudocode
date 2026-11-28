/*
 * XREFs of sub_1803865B4 @ 0x1803865B4
 * Callers:
 *     ?Load@CFONProps@@UEAAJPEBG@Z @ 0x180385F20 (-Load@CFONProps@@UEAAJPEBG@Z.c)
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x1803861CC (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z @ 0x180386354 (-_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z.c)
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z @ 0x1803864E0 (-_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803865B4(void *a1, LONG a2, __int64 a3, DWORD a4, DWORD *a5)
{
  unsigned int v5; // ebx
  DWORD v6; // edi

  v5 = 0;
  v6 = SetFilePointer(a1, a2, 0LL, a4);
  if ( v6 == -1 && GetLastError() )
    v5 = -2147467259;
  if ( a5 )
    *a5 = v6;
  return v5;
}
