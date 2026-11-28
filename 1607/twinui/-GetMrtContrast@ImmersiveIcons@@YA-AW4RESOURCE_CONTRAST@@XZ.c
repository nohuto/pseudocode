/*
 * XREFs of ?GetMrtContrast@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@XZ @ 0x180064260
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1800632B0 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 ImmersiveIcons::GetMrtContrast()
{
  unsigned int v0; // edi
  int v2; // ebx
  int v3; // ebx
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h]
  __int64 v6; // [rsp+28h] [rbp-10h]

  v0 = 0;
  v5 = 0;
  v6 = 0LL;
  v4 = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &v4, 0) && (v5 & 1) != 0 )
  {
    v2 = 5 * (unsigned __int8)((unsigned __int16)GetSysColor(5) >> 8);
    v3 = (unsigned __int8)(GetSysColor(5) >> 16) + v2;
    LOBYTE(v0) = v3 + 2 * (unsigned __int8)GetSysColor(5) > 1024;
    v0 += 2;
  }
  return v0;
}
