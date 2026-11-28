/*
 * XREFs of ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x180004644
 * Callers:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x180004970 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x180005240 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?Reset@CItemThumbnail@@UEAAJXZ @ 0x180334010 (-Reset@CItemThumbnail@@UEAAJXZ.c)
 * Callees:
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x18000544C (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x180006050 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x180006294 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CItemThumbnail::_ResetTLT(CItemThumbnail *this, unsigned int a2, int a3)
{
  unsigned int v3; // r13d
  int v6; // esi
  int GangedImageListCount; // ebx
  unsigned int v8; // r14d
  _DWORD *v9; // rax
  unsigned int v11; // ebp
  unsigned int v12; // r15d
  BOOL v13; // ebx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-48h]
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+10h]

  v17 = a2;
  v3 = a2;
  ++*((_DWORD *)this + 9);
  v6 = 0;
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(*((CThumbnailLookupTable **)this + 2), &v16);
  if ( GangedImageListCount >= 0 )
  {
    v8 = v16;
    do
    {
      v9 = (_DWORD *)*((_QWORD *)this + 10);
      if ( v9 )
        LODWORD(v9) = *v9;
      if ( v6 >= (int)v9 )
        break;
      v11 = v3;
      v12 = *(_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v6);
      do
      {
        if ( v11 >= v8 )
          break;
        v13 = 0;
        if ( a3 )
          v13 = !CThumbnailLookupTable::IsDrawingSystemIcon(*((CThumbnailLookupTable **)this + 2), v12, v11);
        LOBYTE(v15) = 1;
        v14 = CThumbnailLookupTable::SetImageToDraw(*((_QWORD *)this + 2), v12, v11++, v13, v15, 0LL);
        GangedImageListCount = v14;
      }
      while ( v14 >= 0 );
      v3 = v17;
      ++v6;
    }
    while ( GangedImageListCount >= 0 );
    if ( GangedImageListCount >= 0 )
      *((_DWORD *)this + 12) = v8;
  }
  return (unsigned int)GangedImageListCount;
}
