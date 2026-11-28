/*
 * XREFs of ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18034FF50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x18034F74C (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18057CBA0 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18057CBEC (-_SetHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

void __fastcall CTitleBarInvoker::v_ObservedMouseMove(CTitleBarInvoker *this, POINT a2)
{
  const RECT *v4; // rsi
  unsigned int v5; // ecx
  CEdgeInvoker *v6; // rcx
  RECT rc; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 64) )
  {
    v4 = (const RECT *)((char *)this + 68);
    v5 = *((_DWORD *)this + 14) * (*((_DWORD *)this + 20) - *((_DWORD *)this + 18));
    rc = *v4;
    rc.top = HIDWORD(*(_QWORD *)&v4->left) + v5 / 0x64;
    if ( CTitleBarInvoker::_IsPointOverTitleBarUI(this, a2) )
    {
      CEdgeInvoker::_KillHoverTimer(v6);
    }
    else if ( !PtInRect(v4, a2) || PtInRect(&rc, a2) )
    {
      (*(void (__fastcall **)(CTitleBarInvoker *, _QWORD, POINT, __int64))(*(_QWORD *)this + 56LL))(this, 0LL, a2, 1LL);
    }
    else
    {
      CEdgeInvoker::_SetHoverTimer(this);
    }
  }
}
