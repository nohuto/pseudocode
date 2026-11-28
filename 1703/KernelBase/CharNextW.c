/*
 * XREFs of CharNextW @ 0x180059820
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 */

LPWSTR __stdcall CharNextW(LPCWSTR lpsz)
{
  LPCWSTR v1; // rbx
  WCHAR v2; // ax
  __int64 v3; // rcx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = lpsz;
  if ( *lpsz )
  {
    v2 = lpsz[1];
    v1 = lpsz + 1;
    if ( v2 )
    {
      while ( v1 != (LPCWSTR)&v5 )
      {
        v3 = *(unsigned __int8 *)((v2 & 0xF)
                                + qword_18021A518
                                + *(unsigned __int16 *)(qword_18021A518
                                                      + 2
                                                      * (((unsigned __int64)(unsigned __int8)v2 >> 4)
                                                       + ((unsigned __int64)*(unsigned __int16 *)(qword_18021A518
                                                                                                + 2LL * HIBYTE(v2)) >> 1))));
        if ( (*(_WORD *)(qword_18021A510 + 6 * v3 + 4) & 0x9000) == 0
          && (*(_WORD *)(qword_18021A510 + 6 * v3 + 4) & 0x801) != 0 )
        {
          v2 = v1[1];
          ++v1;
          if ( v2 )
            continue;
        }
        return (LPWSTR)v1;
      }
      SetLastError_0(0x57u);
    }
  }
  return (LPWSTR)v1;
}
