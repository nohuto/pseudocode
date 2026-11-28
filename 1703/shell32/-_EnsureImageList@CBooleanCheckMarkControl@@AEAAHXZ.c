/*
 * XREFs of ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x18029456C
 * Callers:
 *     ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180292F40 (-GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180293A30 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     Mirror_IsProcessRTL @ 0x180228C08 (Mirror_IsProcessRTL.c)
 *     CreateCheckBoxImagelist @ 0x1804B32B8 (CreateCheckBoxImagelist.c)
 *     ImageList_SetBkColor @ 0x1804B3A34 (ImageList_SetBkColor.c)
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
    v5 = (struct _IMAGELIST *)CreateCheckBoxImagelist(0LL, L"Button", 3LL, (IsProcessRTL != 0) | 2u);
    *((_QWORD *)this + 4) = v5;
    if ( v5 )
    {
      v3 = 1;
      ImageList_SetBkColor(v5, 0xFFFFFFFF);
    }
  }
  return v3;
}
