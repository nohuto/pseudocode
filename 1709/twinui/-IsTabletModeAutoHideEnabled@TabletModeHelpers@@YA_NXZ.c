/*
 * XREFs of ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1802354E8
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180016770 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180038820 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18007495C (SHRegGetUSDWORDW.c)
 */

bool __fastcall TabletModeHelpers::IsTabletModeAutoHideEnabled()
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"TaskbarAutoHideInTabletMode",
                         0) != 0;
}
