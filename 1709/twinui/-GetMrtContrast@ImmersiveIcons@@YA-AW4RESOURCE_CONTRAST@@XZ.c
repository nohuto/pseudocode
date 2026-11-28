/*
 * XREFs of ?GetMrtContrast@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@XZ @ 0x1804793C0
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x180479448 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveIcons::GetMrtContrast()
{
  unsigned int v0; // edi
  int v1; // ebx
  int v2; // ebx
  tagHIGHCONTRASTW hc; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  hc.dwFlags = 0;
  hc.lpszDefaultScheme = 0LL;
  hc.cbSize = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &hc, 0) && (hc.dwFlags & 1) != 0 )
  {
    v1 = 5 * (unsigned __int8)((unsigned __int16)GetSysColor(5) >> 8);
    v2 = (unsigned __int8)(GetSysColor(5) >> 16) + v1;
    LOBYTE(v0) = v2 + 2 * (unsigned int)(unsigned __int8)GetSysColor(5) > 0x400;
    v0 += 2;
  }
  return v0;
}
