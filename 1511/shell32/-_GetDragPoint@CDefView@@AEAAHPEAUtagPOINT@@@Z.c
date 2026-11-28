/*
 * XREFs of ?_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1802B655C
 * Callers:
 *     ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802AA900 (-GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetDragPoint(CDefView *this, struct tagPOINT *a2)
{
  __int64 v4; // r15
  unsigned int v5; // esi
  __int64 v7[2]; // [rsp+20h] [rbp-38h] BYREF

  if ( (*((_DWORD *)this + 200) & 0x101) != 0 )
  {
    v5 = 1;
    *a2 = *(struct tagPOINT *)((char *)this + 688);
  }
  else
  {
    v4 = *((_QWORD *)this + 152);
    v5 = 0;
    if ( v4 && (*(int (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v4 + 224LL))(*((_QWORD *)this + 152), v7) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, struct tagPOINT *))(**((_QWORD **)this + 152) + 216LL))(
        *((_QWORD *)this + 152),
        v7,
        a2);
      SafeRelease<IShellFolder3>(v7);
    }
    else
    {
      *a2 = 0LL;
    }
  }
  return v5;
}
