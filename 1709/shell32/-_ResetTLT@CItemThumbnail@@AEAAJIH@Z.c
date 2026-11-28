/*
 * XREFs of ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x18028E0BC
 * Callers:
 *     ?Reset@CItemThumbnail@@UEAAJXZ @ 0x18028CC60 (-Reset@CItemThumbnail@@UEAAJXZ.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x18028CC70 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x18028E1A4 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x180250D5C (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x18025139C (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x180251BC0 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 */

__int64 __fastcall CItemThumbnail::_ResetTLT(CItemThumbnail *this, unsigned int a2, int a3)
{
  unsigned int v3; // r13d
  int v6; // esi
  int GangedImageListCount; // ebx
  unsigned int v8; // r14d
  _DWORD *v9; // rax
  unsigned int v10; // ebp
  unsigned int v11; // r15d
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v15; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+10h]

  v16 = a2;
  v3 = a2;
  ++*((_DWORD *)this + 9);
  v6 = 0;
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(*((CThumbnailLookupTable **)this + 2), &v15);
  if ( GangedImageListCount >= 0 )
  {
    v8 = v15;
    do
    {
      v9 = (_DWORD *)*((_QWORD *)this + 10);
      if ( v9 )
        LODWORD(v9) = *v9;
      if ( v6 >= (int)v9 )
        break;
      v10 = v3;
      v11 = *(_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v6);
      do
      {
        if ( v10 >= v8 )
          break;
        v12 = 0;
        if ( a3 )
          v12 = !CThumbnailLookupTable::IsDrawingSystemIcon(*((CThumbnailLookupTable **)this + 2), v11, v10);
        v13 = CThumbnailLookupTable::SetImageToDraw(*((_QWORD *)this + 2), v11, v10++, v12, 1, 0LL);
        GangedImageListCount = v13;
      }
      while ( v13 >= 0 );
      v3 = v16;
      ++v6;
    }
    while ( GangedImageListCount >= 0 );
    if ( GangedImageListCount >= 0 )
      *((_DWORD *)this + 12) = v8;
  }
  return (unsigned int)GangedImageListCount;
}
