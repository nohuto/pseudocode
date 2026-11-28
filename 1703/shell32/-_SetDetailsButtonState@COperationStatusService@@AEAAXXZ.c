/*
 * XREFs of ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1802B338C
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1802B1498 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1803CFCB8 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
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
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct DirectUI::Element *v13; // r8
  struct DirectUI::Element *v14; // r8
  char v15; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v16[3]; // [rsp+21h] [rbp-37h] BYREF
  int v17; // [rsp+24h] [rbp-34h] BYREF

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
    v15 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)v10 + v9) + 120LL))(*((_QWORD *)v10 + v9), &v17) >= 0 )
    {
      v11 = *((_QWORD *)this[18] + v9);
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 208LL))(v11, &v15) >= 0 )
      {
        if ( v15 )
        {
          if ( v17 != 2 )
          {
            v12 = *((_QWORD *)this[18] + v9);
            if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 272LL))(v12, v16) >= 0 && !v16[0] )
              v2 = 1;
          }
        }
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
      CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v7, v13);
      DirectUI::Element::SetEnabled(Descendent, 0);
    }
  }
  else if ( v8 )
  {
    DirectUI::Element::SetEnabled(Descendent, 1);
    CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v14);
  }
}
