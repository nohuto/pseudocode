/*
 * XREFs of ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x18002F5B0
 * Callers:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x18002F094 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 * Callees:
 *     _SCNGetWindow @ 0x18002FF3C (_SCNGetWindow.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 */

__int64 __fastcall CChangeRouterProxy::_Validate(DWORD *this)
{
  HWND v2; // rax
  unsigned int v3; // edi
  HWND v5; // rax

  if ( !*((_QWORD *)this + 4) )
  {
    v5 = (HWND)SHCreateWorkerWindowW(CChangeRouterProxy::s_WndProc, 0LL, 0LL, 0LL, 0LL, this);
    *((_QWORD *)this + 4) = v5;
    if ( v5 )
      ChangeWindowMessageFilterEx(v5, 0x410u, 1u, 0LL);
    if ( !*((_QWORD *)this + 1) )
      *((_QWORD *)this + 1) = g_pfn_DSA_Create(32, 4);
  }
  if ( *((_QWORD *)this + 4) && *((_QWORD *)this + 1) )
  {
    v2 = (HWND)SCNGetWindow(2LL);
    *((_QWORD *)this + 3) = v2;
    v3 = v2 == 0LL ? 0x80004005 : 0;
    if ( v2 )
    {
      GetWindowThreadProcessId(v2, this + 4);
      this[10] = GetCurrentThreadId();
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
