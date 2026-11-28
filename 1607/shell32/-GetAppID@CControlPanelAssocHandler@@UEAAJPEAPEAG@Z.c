/*
 * XREFs of ?GetAppID@CControlPanelAssocHandler@@UEAAJPEAPEAG@Z @ 0x1803AA330
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CControlPanelAssocHandler::GetAppID(CControlPanelAssocHandler *this, char **a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  return _AllocStringWorker<CTCoAllocPolicy>(
           (__int64)this,
           (__int64)a2,
           L"Microsoft.Windows.ControlPanel",
           0x1EuLL,
           v3,
           a2);
}
