/*
 * XREFs of ?SetSubText@ConflictItemTile@@AEAAJPEBG@Z @ 0x1802A61C0
 * Callers:
 *     ?_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@@Z @ 0x1802ABE4C (-_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATIO.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x1802A5DF4 (-SetAccessibleText@ConflictItemTile@@AEAAJXZ.c)
 */

__int64 __fastcall ConflictItemTile::SetSubText(ConflictItemTile *this, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbp
  int v6; // ebx
  __int64 v7; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v4 = StrToID(L"idTileSubText");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    v6 = DirectUI::Element::SetLayoutPos(Descendent, 3);
    if ( v6 < 0 )
    {
      v7 = 1553LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v7,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
    v6 = DirectUI::Element::SetEnabled(Descendent, 1);
    if ( v6 < 0 )
    {
      v7 = 1554LL;
      goto LABEL_4;
    }
    v6 = DirectUI::Element::SetContentString(Descendent, a2);
    if ( v6 < 0 )
    {
      v7 = 1555LL;
      goto LABEL_4;
    }
    v9 = ConflictItemTile::SetAccessibleText(this);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x614,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v9);
  }
  return 0LL;
}
