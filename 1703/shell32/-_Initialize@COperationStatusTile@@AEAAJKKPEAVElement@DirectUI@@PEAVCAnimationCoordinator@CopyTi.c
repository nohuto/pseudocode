/*
 * XREFs of ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x1802AEA38
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802B5D9C (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1802ABF18 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_Initialize(
        COperationStatusTile *this,
        unsigned int a2,
        unsigned int a3,
        struct DirectUI::Element *a4,
        struct CopyTileAnimationUtils::CAnimationCoordinator *a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // r10
  __int64 result; // rax

  v9 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
    v9[3] = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
    v9[4] = a5;
  }
  else
  {
    v10 = 0LL;
  }
  *((_QWORD *)this + 65) = v10;
  result = v10 == 0LL ? 0x8007000E : 0;
  if ( v10 )
  {
    result = COperationStatusTile::_CreateTileElement(this, (struct DirectUI::Element *)a2, (unsigned int *)a3, a4);
    if ( (int)result >= 0 )
      *((_DWORD *)this + 24) = a2;
  }
  return result;
}
