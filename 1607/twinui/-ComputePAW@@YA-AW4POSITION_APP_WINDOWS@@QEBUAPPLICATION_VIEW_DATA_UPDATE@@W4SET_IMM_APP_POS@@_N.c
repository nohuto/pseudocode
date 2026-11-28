/*
 * XREFs of ?ComputePAW@@YA?AW4POSITION_APP_WINDOWS@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@_N22@Z @ 0x18018AEB4
 * Callers:
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z @ 0x180097CA0 (-SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPD.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ComputePAW(__int64 a1, char a2, char a3, char a4, char a5)
{
  __int64 result; // rax
  char v6; // cl
  bool v7; // zf

  result = 0LL;
  if ( (a2 & 0x40) != 0 )
    return 8LL;
  if ( a3 || a1 )
  {
    if ( a5 )
      return 2LL;
    if ( (a2 & 1) != 0 )
      return 1LL;
    if ( !a4 || (a2 & 2) == 0 || !a1 || (v7 = (*(_BYTE *)(a1 + 24) & 2) == 0, v6 = 1, v7) )
      v6 = 0;
    if ( (a2 & 8) != 0 )
      return 2LL;
    if ( v6 )
      return 2LL;
    result = 1LL;
    if ( !a4 )
      return 2LL;
  }
  else if ( a5 )
  {
    return 4LL;
  }
  return result;
}
