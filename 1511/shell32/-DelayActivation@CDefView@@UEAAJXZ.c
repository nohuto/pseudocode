/*
 * XREFs of ?DelayActivation@CDefView@@UEAAJXZ @ 0x1802A9970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::DelayActivation(CDefView *this)
{
  if ( !*((_DWORD *)this + 266) )
  {
    *((_DWORD *)this + 267) = 0;
    *((_DWORD *)this + 266) = 1;
    SetTimer(*((HWND *)this + 38), 0xBuLL, 0x3E8u, 0LL);
  }
  return 0LL;
}
