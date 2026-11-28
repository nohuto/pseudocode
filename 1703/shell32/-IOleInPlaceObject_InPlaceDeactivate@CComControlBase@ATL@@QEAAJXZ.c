/*
 * XREFs of ?IOleInPlaceObject_InPlaceDeactivate@CComControlBase@ATL@@QEAAJXZ @ 0x18043FF0C
 * Callers:
 *     ?InPlaceDeactivate@CShellFolderViewOC@@UEAAJXZ @ 0x180440780 (-InPlaceDeactivate@CShellFolderViewOC@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComControlBase::IOleInPlaceObject_InPlaceDeactivate(ATL::CComControlBase *this)
{
  __int64 v1; // rax
  HWND v3; // rcx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)this;
  v6 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(v1 + 8))(this, &IID_IOleInPlaceObject, &v6);
  if ( (*((_BYTE *)this + 104) & 4) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
    *((_DWORD *)this + 26) &= ~4u;
    v3 = (HWND)**((_QWORD **)this + 11);
    if ( v3 )
    {
      if ( IsWindow(v3) )
        DestroyWindow(**((HWND **)this + 11));
      **((_QWORD **)this + 11) = 0LL;
    }
    v4 = *((_QWORD *)this + 1);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 88LL))(v4);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return 0LL;
}
