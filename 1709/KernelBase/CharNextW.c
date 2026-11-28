/*
 * XREFs of CharNextW @ 0x18005D7A0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

LPWSTR __stdcall CharNextW(LPCWSTR lpsz)
{
  LPCWSTR v1; // rbx
  WCHAR v2; // dx
  __int16 v3; // cx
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
        v3 = *(_WORD *)(qword_180233750
                      + 6LL
                      * *(unsigned __int8 *)((v2 & 0xF)
                                           + (unsigned int)*(unsigned __int16 *)(qword_180233758
                                                                               + 2
                                                                               * (((unsigned __int64)(unsigned __int8)v2 >> 4)
                                                                                + ((unsigned __int64)*(unsigned __int16 *)(qword_180233758 + 2LL * HIBYTE(v2)) >> 1)))
                                           + qword_180233758)
                      + 4);
        if ( (v3 & 0x801) != 0 && (v3 & 0x9000) == 0 )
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
