/*
 * XREFs of ?v_WantsEvent@CRegisteredClient@@MEAAHJ@Z @ 0x1800FEE10
 * Callers:
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800FCA20 (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegisteredClient::v_WantsEvent(CRegisteredClient *this, int a2)
{
  __int64 result; // rax

  if ( *((_DWORD *)this + 10) || !IsWindow(*((HWND *)this + 3)) || (a2 & *((_DWORD *)this + 4)) == 0 )
    return 0LL;
  result = 1LL;
  if ( a2 >= 0 ? (*((_BYTE *)this + 92) & 2) == 0 : (*((_BYTE *)this + 92) & 1) == 0 )
    return 0LL;
  return result;
}
