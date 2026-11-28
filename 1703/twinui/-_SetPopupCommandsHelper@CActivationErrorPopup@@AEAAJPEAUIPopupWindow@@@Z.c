/*
 * XREFs of ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18019E3E8
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x18019DC40 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18019DDBC (-_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::_SetPopupCommandsHelper(CActivationErrorPopup *this, IPopupWindow *pPopup)
{
  const ACTIVATIONERROR *pError; // r8
  int v3; // ebx
  unsigned int v6; // edi
  __int64 v7; // rsi
  int Command; // eax
  IQueryAssociations **v9; // rdi
  __int64 v10; // rsi
  IPopupCommand *rgpPopupCommand[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int rgidsCommand[2]; // [rsp+50h] [rbp+8h]

  pError = this->_pError;
  v3 = 0;
  rgidsCommand[0] = 10617;
  rgidsCommand[1] = pError->uiSecondaryButton;
  rgpPopupCommand[0] = 0LL;
  rgpPopupCommand[1] = 0LL;
  v6 = (pError->uiSecondaryButton != 0) + 1;
  v7 = 0LL;
  do
  {
    if ( (unsigned int)v7 >= v6 )
      break;
    Command = CActivationErrorPopup::_CreateCommand(this, rgidsCommand[v7], &rgpPopupCommand[v7]);
    v7 = (unsigned int)(v7 + 1);
    v3 = Command;
  }
  while ( Command >= 0 );
  if ( v3 >= 0 )
  {
    v3 = pPopup->SetPopupCommands(pPopup, v6, rgpPopupCommand);
    if ( v3 >= 0 )
    {
      pPopup->put_DefaultCommandIndex(pPopup, v6 - 1);
      v3 = pPopup->put_CancelCommandIndex(pPopup, v6 - 1);
    }
  }
  v9 = (IQueryAssociations **)rgpPopupCommand;
  v10 = 2LL;
  do
  {
    SafeRelease<IShellItemArray>(v9++);
    --v10;
  }
  while ( v10 );
  return (unsigned int)v3;
}
