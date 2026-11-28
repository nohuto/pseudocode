/*
 * XREFs of sub_18057B068 @ 0x18057B068
 * Callers:
 *     sub_18057B04C @ 0x18057B04C (sub_18057B04C.c)
 * Callees:
 *     sub_1804594C0 @ 0x1804594C0 (sub_1804594C0.c)
 *     sub_18057B144 @ 0x18057B144 (sub_18057B144.c)
 */

__int64 sub_18057B068()
{
  __int16 v0; // ax
  int v1; // edx
  __int64 v2; // r8
  int v3; // eax
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  if ( !dword_18076285C || sub_1804594C0(dword_180761B00, 0x4E20u) )
  {
    pvData = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows Search",
            L"SystemIndexNormalization",
            0x18u,
            0LL,
            &pvData,
            &pcbData) )
      goto LABEL_11;
    pvData = 1;
    v0 = sub_18057B144();
    v1 = 0;
    v2 = 0LL;
    do
    {
      if ( (unsigned int)v2 >= 0x44 )
        break;
      if ( v0 == word_1806D9050[v2] )
        v1 = 1;
      v2 = (unsigned int)(v2 + 1);
    }
    while ( !v1 );
    if ( v1 )
    {
      v3 = pvData | 2;
      pvData |= 2u;
    }
    else
    {
LABEL_11:
      v3 = pvData;
    }
    dword_18076285C = v3;
    dword_180761B00 = GetTickCount();
  }
  return (unsigned int)dword_18076285C;
}
