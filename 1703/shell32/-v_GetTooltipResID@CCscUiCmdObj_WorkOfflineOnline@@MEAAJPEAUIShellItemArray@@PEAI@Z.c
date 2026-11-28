/*
 * XREFs of ?v_GetTooltipResID@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIShellItemArray@@PEAI@Z @ 0x180226E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@@Z @ 0x180223AE8 (-_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::v_GetTooltipResID(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int *a3)
{
  __int64 result; // rax
  int v6; // ecx
  int v7; // ecx

  *a3 = 0;
  result = CCscUiCmdObj_WorkOfflineOnline::_EnsureStateInfo(this, a2);
  if ( (int)result >= 0 )
  {
    v6 = *((_DWORD *)this + 17);
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
          *a3 = 31491;
      }
      else
      {
        *a3 = 31493;
      }
    }
  }
  return result;
}
