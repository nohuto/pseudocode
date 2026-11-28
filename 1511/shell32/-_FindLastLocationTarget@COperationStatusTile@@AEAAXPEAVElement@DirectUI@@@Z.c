/*
 * XREFs of ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180366184
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x18021AA64 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z @ 0x18036AABC (-_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1800DE0E4 (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18021F7BC (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall COperationStatusTile::_FindLastLocationTarget(COperationStatusTile *this, struct DirectUI::Element *a2)
{
  char *v2; // rbp
  _DWORD *Children; // rax
  _DWORD *v5; // rsi
  __int64 v6; // rbx
  _DWORD *v7; // rdi
  DirectUI::Element *v8; // rdi
  DirectUI::Value *v9; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)this + 384;
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 384);
  v9 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v9);
  v5 = Children;
  if ( Children )
  {
    LODWORD(v6) = *Children & 0xFFFFFFF;
    if ( (_DWORD)v6 )
    {
      while ( 1 )
      {
        v7 = (*v5 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v5 + 1) : v5 + 2;
        v6 = (unsigned int)(v6 - 1);
        v8 = *(DirectUI::Element **)&v7[2 * v6];
        if ( v8 )
        {
          if ( DirectUI::Element::GetLayoutPos(v8) != -3
            && DirectUI::Element::GetVisible(v8)
            && (DirectUI::Element::GetActive(v8) & 2) != 0 )
          {
            break;
          }
        }
        if ( !(_DWORD)v6 )
          goto LABEL_13;
      }
      CSafeElementPtr<DirectUI::Element>::Assign((__int64)v2, v8);
    }
  }
LABEL_13:
  CValuePtr::Release(&v9);
}
