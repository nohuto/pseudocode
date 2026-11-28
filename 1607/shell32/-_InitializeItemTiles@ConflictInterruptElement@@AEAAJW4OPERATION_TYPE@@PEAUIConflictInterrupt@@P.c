/*
 * XREFs of ?_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@@Z @ 0x18034A5C0
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18034A1EC (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z @ 0x18034D388 (-s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOpe.c)
 */

int __fastcall ConflictInterruptElement::_InitializeItemTiles(
        DirectUI::Element *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  int result; // eax
  int i; // ebx
  struct DirectUI::Element *v10; // rdi
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v13; // [rsp+50h] [rbp-28h] BYREF

  result = 0;
  for ( i = 1; i <= 3; ++i )
  {
    if ( result < 0 )
      break;
    result = ConflictItemTile::s_CreateInstance(&v13, a3, a4, a2, i, (char *)a1 + 192);
    if ( result >= 0 )
    {
      v10 = v13;
      v13 = 0LL;
      v11 = StrToID(L"eltItemTileContainer");
      Descendent = DirectUI::Element::FindDescendent(a1, v11);
      result = DirectUI::Element::Add(Descendent, v10);
    }
  }
  return result;
}
