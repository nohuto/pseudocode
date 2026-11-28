/*
 * XREFs of ?_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z @ 0x18034B114
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x180160730 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall COperationStatusService::_OnNCHitTest(COperationStatusService *this, LPARAM a2)
{
  HWND HWND; // rax
  LRESULT v4; // rax
  LRESULT v5; // rdx

  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  v4 = DefWindowProcW(HWND, 0x84u, 0LL, a2);
  v5 = v4;
  if ( (unsigned __int64)(v4 - 10) <= 7 && (int)v4 >= 10 )
  {
    if ( (int)v4 <= 11 )
    {
      return 18LL;
    }
    else if ( (int)v4 > 12 )
    {
      if ( (int)v4 <= 14 )
      {
        return 12LL;
      }
      else if ( (unsigned int)(v4 - 16) <= 1 )
      {
        return 15LL;
      }
    }
  }
  return v5;
}
