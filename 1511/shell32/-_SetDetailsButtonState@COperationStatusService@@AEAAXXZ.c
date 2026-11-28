/*
 * XREFs of ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x18036BEFC
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x180369F18 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180454100 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusService::_SetDetailsButtonState(DirectUI::Element **this)
{
  bool v2; // si
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // r14
  bool KeyWithin; // r13
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // r12
  unsigned __int64 v8; // rbp
  DirectUI::Element *v9; // rcx
  struct DirectUI::Element *v10; // r8
  struct DirectUI::Element *v11; // r8
  bool SecuritySet; // [rsp+20h] [rbp-38h]
  char SecuritySet_1; // [rsp+21h] [rbp-37h] BYREF
  char SecuritySet_2; // [rsp+22h] [rbp-36h] BYREF
  int v15; // [rsp+24h] [rbp-34h] BYREF

  v2 = 0;
  v3 = StrToID(L"eltDisplayModeBtnFocusHolder");
  Descendent = DirectUI::Element::FindDescendent(this[29], v3);
  KeyWithin = DirectUI::Element::GetKeyWithin(Descendent);
  v6 = StrToID(L"eltDisplayModeBtn");
  v7 = DirectUI::Element::FindDescendent(this[29], v6);
  SecuritySet = DirectUI::Element::GetKeyWithin(v7);
  v8 = 0LL;
  do
  {
    if ( v8 >= (unsigned __int64)this[19] )
      break;
    v9 = this[18];
    SecuritySet_1 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)v9 + v8) + 120LL))(*((_QWORD *)v9 + v8), &v15) >= 0
      && (*(int (__fastcall **)(_QWORD, char *))(**((_QWORD **)this[18] + v8) + 208LL))(
           *((_QWORD *)this[18] + v8),
           &SecuritySet_1) >= 0
      && SecuritySet_1
      && v15 != 2
      && (*(int (__fastcall **)(_QWORD, char *))(**((_QWORD **)this[18] + v8) + 272LL))(
           *((_QWORD *)this[18] + v8),
           &SecuritySet_2) >= 0
      && !SecuritySet_2 )
    {
      v2 = 1;
    }
    ++v8;
  }
  while ( !v2 );
  DirectUI::Element::SetEnabled(v7, v2);
  if ( v2 )
  {
    if ( KeyWithin )
    {
      CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v7, v10);
      DirectUI::Element::SetEnabled(Descendent, 0);
    }
  }
  else if ( SecuritySet )
  {
    DirectUI::Element::SetEnabled(Descendent, 1);
    CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v11);
  }
}
