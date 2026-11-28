/*
 * XREFs of ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x1803673AC
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x18036ED14 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1803646B4 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_Initialize(
        COperationStatusTile *this,
        unsigned int a2,
        unsigned int a3,
        struct DirectUI::Element *a4,
        struct CopyTileAnimationUtils::CAnimationCoordinator *a5)
{
  _QWORD *v9; // r10
  char *v10; // rax
  __int64 result; // rax

  v9 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    if ( this )
      v10 = (char *)this + 16;
    else
      v10 = 0LL;
    *v9 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
    v9[3] = v10;
    v9[4] = a5;
  }
  else
  {
    v9 = 0LL;
  }
  *((_QWORD *)this + 65) = v9;
  if ( !v9 )
    return 2147942414LL;
  result = COperationStatusTile::_CreateTileElement(this, (struct DirectUI::Element *)a2, (unsigned int *)a3, a4);
  if ( (int)result >= 0 )
    *((_DWORD *)this + 24) = a2;
  return result;
}
