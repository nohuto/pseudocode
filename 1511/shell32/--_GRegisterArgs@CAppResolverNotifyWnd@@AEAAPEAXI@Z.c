/*
 * XREFs of ??_GRegisterArgs@CAppResolverNotifyWnd@@AEAAPEAXI@Z @ 0x1802210C0
 * Callers:
 *     ?Create@RegisterArgs@CAppResolverNotifyWnd@@SAJIPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x18006B784 (-Create@RegisterArgs@CAppResolverNotifyWnd@@SAJIPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAppResolverNotifyWnd::RegisterArgs *__fastcall CAppResolverNotifyWnd::RegisterArgs::`scalar deleting destructor'(
        CAppResolverNotifyWnd::RegisterArgs *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
    CoTaskMemFree(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
