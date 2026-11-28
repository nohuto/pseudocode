/*
 * XREFs of ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x180164920
 * Callers:
 *     ?EnsureConsistentDisplayMode@COperationStatusTile@@UEAAJXZ @ 0x1803453A0 (-EnsureConsistentDisplayMode@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_HideDetails@COperationStatusTile@@AEAAJXZ @ 0x1801646B8 (-_HideDetails@COperationStatusTile@@AEAAJXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180164BA4 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x18034CD9C (-_ShowDetails@COperationStatusTile@@AEAAJXZ.c)
 *     ?GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA?AW4ANIM_TRANSITION_TYPE@2@XZ @ 0x18045F390 (-GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA-AW4ANIM_TRANSITION_TYPE@2@.c)
 */

__int64 __fastcall COperationStatusTile::SetTileDisplayMode(COperationStatusTile *this, __int64 a2, __int64 a3)
{
  char v4; // si
  _QWORD *v5; // rcx
  char v6; // r8
  char v7; // bp
  unsigned int v8; // edi
  unsigned int v9; // eax
  DirectUI::Element *v10; // rcx
  COperationStatusTile *v11; // rcx
  int v14; // ecx

  v4 = 0;
  v5 = (_QWORD *)*((_QWORD *)this + 62);
  v6 = 0;
  v7 = a2;
  v8 = -2147467259;
  if ( *v5
    && (LOBYTE(a3) = 1, (unsigned int)CopyTileAnimationUtils::CTileAnimationManager::GetTransitionType(v5, a2, a3) == 2) )
  {
    return 0;
  }
  else
  {
    v9 = *((_DWORD *)this + 46);
    *((_BYTE *)this + 136) = v7;
    if ( !v6 )
    {
      if ( v9 > 0xF || (v14 = 41477, !_bittest(&v14, v9)) )
        v4 = 1;
    }
    if ( *((_BYTE *)this + 504) )
    {
      v10 = (DirectUI::Element *)*((_QWORD *)this + 16);
      *((_BYTE *)v10 + 192) = 1;
      DirectUI::Element::EnsureVisible(v10);
    }
    if ( !v4
      || (int)COperationStatusTile::_StartAnimation((char *)this - 24, 4 - (unsigned int)(*((_BYTE *)this + 504) != 0)) < 0 )
    {
      v11 = (COperationStatusTile *)((char *)this - 24);
      if ( v7 )
        return (unsigned int)COperationStatusTile::_ShowDetails(v11);
      else
        return (unsigned int)COperationStatusTile::_HideDetails((DirectUI::Element **)v11);
    }
  }
  return v8;
}
