/*
 * XREFs of ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x180290BEC
 * Callers:
 *     ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18028F510 (-GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18028FFA0 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     Mirror_IsProcessRTL @ 0x18022A698 (Mirror_IsProcessRTL.c)
 *     CreateCheckBoxImagelist @ 0x1804B55D8 (CreateCheckBoxImagelist.c)
 *     ImageList_SetBkColor @ 0x1804B5CDC (ImageList_SetBkColor.c)
 */

_BOOL8 __fastcall CBooleanCheckMarkControl::_EnsureImageList(CBooleanCheckMarkControl *this)
{
  __int64 v1; // rax
  BOOL v3; // ebx
  int IsProcessRTL; // eax
  struct _IMAGELIST *v5; // rax

  v1 = *((_QWORD *)this + 4);
  v3 = v1 != 0;
  if ( !v1 )
  {
    IsProcessRTL = Mirror_IsProcessRTL();
    v5 = (struct _IMAGELIST *)CreateCheckBoxImagelist(0LL, L"Button", 3LL, (unsigned int)(IsProcessRTL != 0) + 2);
    *((_QWORD *)this + 4) = v5;
    if ( v5 )
    {
      v3 = 1;
      ImageList_SetBkColor(v5, 0xFFFFFFFF);
    }
  }
  return v3;
}
