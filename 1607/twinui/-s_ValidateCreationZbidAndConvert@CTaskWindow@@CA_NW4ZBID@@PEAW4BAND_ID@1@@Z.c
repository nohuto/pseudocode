/*
 * XREFs of ?s_ValidateCreationZbidAndConvert@CTaskWindow@@CA_NW4ZBID@@PEAW4BAND_ID@1@@Z @ 0x180194F58
 * Callers:
 *     ?RuntimeClassInitialize@CTaskWindow@@QEAAJPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4TASK_WINDOW_TYPE@@PEAUIImmersiveApplicationInternal@@PEBUtagRECT@@PEBUAPPLICATION_VIEW_DATA@@@Z @ 0x18009B028 (-RuntimeClassInitialize@CTaskWindow@@QEAAJPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Deskto.c)
 *     ?RuntimeClassInitialize@CTaskWindow@@QEAAJQEBUTASKWINDOW_INIT_DATA@@@Z @ 0x1802AAFDC (-RuntimeClassInitialize@CTaskWindow@@QEAAJQEBUTASKWINDOW_INIT_DATA@@@Z.c)
 * Callees:
 *     ?IsHighZOrderBand@ZBandHelpers@@YA_NW4ZBID@@@Z @ 0x180187AF4 (-IsHighZOrderBand@ZBandHelpers@@YA_NW4ZBID@@@Z.c)
 *     ?IsApplication@ZBandHelpers@@YA_NW4ZBID@@@Z @ 0x18019266C (-IsApplication@ZBandHelpers@@YA_NW4ZBID@@@Z.c)
 */

char __fastcall CTaskWindow::s_ValidateCreationZbidAndConvert(int a1, _DWORD *a2)
{
  int v2; // r8d
  int *v3; // r10
  char v4; // r9
  int v5; // r8d
  char IsHighZOrderBand; // al

  *a2 = -1;
  if ( ZBandHelpers::IsApplication(a1)
    || v2 == 13
    || (IsHighZOrderBand = ZBandHelpers::IsHighZOrderBand(v2), IsHighZOrderBand != v4) )
  {
    v4 = 1;
    if ( v2 == 1 )
    {
      v5 = v2 - 1 + 5;
    }
    else if ( v2 == 13 )
    {
      v5 = 4;
    }
    else
    {
      v5 = v2 - 8;
    }
    *v3 = v5;
  }
  return v4;
}
