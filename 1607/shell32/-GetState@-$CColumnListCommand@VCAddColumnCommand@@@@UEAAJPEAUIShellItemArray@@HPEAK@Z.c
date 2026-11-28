/*
 * XREFs of ?GetState@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180342EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180343BE0 (-_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 */

__int64 __fastcall CColumnListCommand<CAddColumnCommand>::GetState(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 result; // rax
  int v6; // ecx
  enum FOLDERVIEWMODE v7; // [rsp+30h] [rbp+8h] BYREF

  result = _GetViewModeAndIconSizeFromSite(*(struct IUnknown **)(a1 - 8), &v7, 0LL);
  v6 = 0;
  if ( (int)result < 0 || v7 != FVM_DETAILS )
    v6 = 1;
  *a4 = v6;
  return result;
}
