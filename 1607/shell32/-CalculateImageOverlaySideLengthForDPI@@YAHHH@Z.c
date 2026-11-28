/*
 * XREFs of ?CalculateImageOverlaySideLengthForDPI@@YAHHH@Z @ 0x1803017EC
 * Callers:
 *     ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x1803017C8 (-CalculateImageOverlaySideLength@@YAHH@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180075D7C (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CalculateImageOverlaySideLengthForDPI(int a1, UINT a2)
{
  int SystemMetricsForDpi; // edi
  unsigned int v4; // r8d
  __int64 v5; // rdx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  SystemMetricsForDpi = GetSystemMetricsForDpi(11, a2);
  v4 = SystemMetricsForDpi / 2;
  v5 = (unsigned int)((3 * SystemMetricsForDpi) >> 31);
  if ( a1 >= SystemMetricsForDpi / 2 )
  {
    if ( a1 >= SystemMetricsForDpi )
    {
      if ( a1 > 3 * SystemMetricsForDpi / 2 )
      {
        LODWORD(v5) = 3 * SystemMetricsForDpi % 2;
        if ( (unsigned int)SHGetCurColorRes(2LL, v5) >= 0x18 )
        {
          v7 = 256;
          SHLogicalToPhysicalDPI(0LL, &v7, 0LL);
          return (unsigned int)(SystemMetricsForDpi
                              + (a1 - 3 * SystemMetricsForDpi / 2)
                              * (2 * (3 * SystemMetricsForDpi / 2) - SystemMetricsForDpi)
                              / (v7 - 3 * SystemMetricsForDpi / 2));
        }
        else
        {
          return (unsigned int)(3 * SystemMetricsForDpi / 2);
        }
      }
      else
      {
        return (unsigned int)SystemMetricsForDpi;
      }
    }
  }
  else
  {
    return (unsigned int)-1;
  }
  return v4;
}
