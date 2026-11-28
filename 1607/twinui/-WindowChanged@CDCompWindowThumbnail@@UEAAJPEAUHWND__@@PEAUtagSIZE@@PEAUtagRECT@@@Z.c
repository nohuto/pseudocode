/*
 * XREFs of ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x180347730
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1800B0340 (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801898F0 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ?_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x180270570 (-_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x180275930 (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 */

__int64 __fastcall CDCompWindowThumbnail::WindowChanged(
        CSwitchThumbnailFactory **this,
        CSwitchThumbnailFactory *a2,
        struct tagSIZE *a3,
        struct tagRECT *a4)
{
  CDCompWindowThumbnail *v4; // rdi
  int Size; // ebx
  CDCompAbstractThumbnail *v11[7]; // [rsp+20h] [rbp-38h] BYREF
  struct tagSIZE v12; // [rsp+60h] [rbp+8h] BYREF

  v4 = (CDCompWindowThumbnail *)(this - 2);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(v11, this - 2);
  Size = 0;
  if ( a2 != this[70] )
  {
    this[70] = a2;
    Size = CDCompWindowThumbnail::_GetSize(v4, a3, a4, &v12);
    if ( Size >= 0 )
      Size = CDCompWindowThumbnail::_CreateChildVisual(v4, &v12, a4);
  }
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v11);
  return (unsigned int)Size;
}
