/*
 * XREFs of ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1801613F8
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x180161324 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180160250 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180164AD0 (-IsVisible@COperationStatusTile@@UEAAJPEA_N@Z.c)
 *     ?IsAnimationInProgress@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180164EC0 (-IsAnimationInProgress@COperationStatusTile@@UEAAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall COperationStatusService::_SetDetailsButtonState(DirectUI::Element **this)
{
  bool v2; // bl
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rsi
  bool KeyWithin; // r15
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // r14
  bool v8; // r12
  unsigned __int64 v9; // rdi
  DirectUI::Element *v10; // rcx
  COperationStatusTile *v11; // rcx
  __int64 (__fastcall *v12)(COperationStatusTile *__hidden, bool *); // rax
  int v13; // eax
  COperationStatusTile *v14; // rcx
  __int64 (__fastcall *v15)(COperationStatusTile *__hidden, bool *); // rax
  int v16; // eax
  struct DirectUI::Element *v17; // r8
  struct DirectUI::Element *v18; // r8
  bool v19; // [rsp+20h] [rbp-38h] BYREF
  bool v20[3]; // [rsp+21h] [rbp-37h] BYREF
  int v21; // [rsp+24h] [rbp-34h] BYREF

  v2 = 0;
  v3 = StrToID(L"eltDisplayModeBtnFocusHolder");
  Descendent = DirectUI::Element::FindDescendent(this[29], v3);
  KeyWithin = DirectUI::Element::GetKeyWithin(Descendent);
  v6 = StrToID(L"eltDisplayModeBtn");
  v7 = DirectUI::Element::FindDescendent(this[29], v6);
  v8 = DirectUI::Element::GetKeyWithin(v7);
  v9 = 0LL;
  do
  {
    if ( v9 >= (unsigned __int64)this[19] )
      break;
    v10 = this[18];
    v19 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)v10 + v9) + 120LL))(*((_QWORD *)v10 + v9), &v21) >= 0 )
    {
      v11 = (COperationStatusTile *)*((_QWORD *)this[18] + v9);
      v12 = *(__int64 (__fastcall **)(COperationStatusTile *__hidden, bool *))(*(_QWORD *)v11 + 208LL);
      v13 = v12 == COperationStatusTile::IsVisible ? COperationStatusTile::IsVisible(v11, &v19) : v12(v11, &v19);
      if ( v13 >= 0 && v19 && v21 != 2 )
      {
        v14 = (COperationStatusTile *)*((_QWORD *)this[18] + v9);
        v15 = *(__int64 (__fastcall **)(COperationStatusTile *__hidden, bool *))(*(_QWORD *)v14 + 272LL);
        v16 = v15 == COperationStatusTile::IsAnimationInProgress
            ? COperationStatusTile::IsAnimationInProgress(v14, v20)
            : v15(v14, v20);
        if ( v16 >= 0 && !v20[0] )
          v2 = 1;
      }
    }
    ++v9;
  }
  while ( !v2 );
  DirectUI::Element::SetEnabled(v7, v2);
  if ( v2 )
  {
    if ( KeyWithin )
    {
      CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, v7, v17);
      DirectUI::Element::SetEnabled(Descendent, 0);
    }
  }
  else if ( v8 )
  {
    DirectUI::Element::SetEnabled(Descendent, 1);
    CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, Descendent, v18);
  }
}
