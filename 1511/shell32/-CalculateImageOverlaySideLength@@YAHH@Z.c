/*
 * XREFs of ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x18050CAB4
 * Callers:
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029F264 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180453440 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?MapImageSizeToSHIL@@YAHH@Z @ 0x18050CB54 (-MapImageSizeToSHIL@@YAHH@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C8074 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CalculateImageOverlaySideLength(int a1)
{
  int SystemMetrics; // ebx
  unsigned int v3; // r8d
  __int64 v4; // rdx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  SystemMetrics = GetSystemMetrics(11);
  v3 = SystemMetrics / 2;
  v4 = (unsigned int)((3 * SystemMetrics) >> 31);
  if ( a1 >= SystemMetrics / 2 )
  {
    if ( a1 >= SystemMetrics )
    {
      if ( a1 > 3 * SystemMetrics / 2 )
      {
        LODWORD(v4) = 3 * SystemMetrics % 2;
        if ( (unsigned int)SHGetCurColorRes(2LL, v4) >= 0x18 )
        {
          v6 = 256;
          SHLogicalToPhysicalDPI(0LL, &v6, 0LL);
          return (unsigned int)(SystemMetrics
                              + (a1 - 3 * SystemMetrics / 2)
                              * (2 * (3 * SystemMetrics / 2) - SystemMetrics)
                              / (v6 - 3 * SystemMetrics / 2));
        }
        else
        {
          return (unsigned int)(3 * SystemMetrics / 2);
        }
      }
      else
      {
        return (unsigned int)SystemMetrics;
      }
    }
  }
  else
  {
    return (unsigned int)-1;
  }
  return v3;
}
