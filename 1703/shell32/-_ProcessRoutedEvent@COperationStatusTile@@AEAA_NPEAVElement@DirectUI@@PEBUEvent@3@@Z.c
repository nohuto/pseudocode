/*
 * XREFs of ?_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z @ 0x1802B20EC
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802A7700 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001054C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802AD8B8 (-_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1803CFCB8 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

char __fastcall COperationStatusTile::_ProcessRoutedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::Event *a3)
{
  char v3; // di
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  int v9; // ecx
  unsigned __int16 ID; // bx
  struct DirectUI::Element *v11; // r8
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  __int64 (__fastcall *v15)(char *); // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v15 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a3 + 1, &v15) )
    {
      if ( !this[49] )
      {
        v7 = StrToID(L"eltLocations");
        Descendent = DirectUI::Element::FindDescendent(this[19], v7);
        COperationStatusTile::_FindLastLocationTarget((COperationStatusTile *)this, Descendent);
      }
      v9 = *((_DWORD *)a3 + 8);
      if ( ((v9 - 8) & 0xFFFFFFFD) == 0 )
      {
        if ( this[49] )
        {
          if ( v9 == 8
            && (ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3),
                ID == (unsigned __int16)StrToID(L"eltPauseButton")) )
          {
            v12 = this[49];
          }
          else
          {
            if ( *((_DWORD *)a3 + 8) != 10 || *(DirectUI::Element **)a3 != this[49] )
              goto LABEL_17;
            v13 = StrToID(L"eltPauseButton");
            v12 = DirectUI::Element::FindDescendent(a2, v13);
          }
          if ( v12 )
          {
            if ( *((_BYTE *)a3 + 36) )
            {
              *((_BYTE *)this[19] + 192) = 1;
              CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v12, v11);
            }
            return 1;
          }
        }
LABEL_17:
        *((_BYTE *)this[19] + 192) = 1;
      }
    }
  }
  return v3;
}
