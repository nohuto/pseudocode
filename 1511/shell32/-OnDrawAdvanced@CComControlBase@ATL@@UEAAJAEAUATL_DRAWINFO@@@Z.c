/*
 * XREFs of ?OnDrawAdvanced@CComControlBase@ATL@@UEAAJAEAUATL_DRAWINFO@@@Z @ 0x1804BD3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AtlCreateTargetDC@ATL@@YAPEAUHDC__@@PEAU2@PEAUtagDVTARGETDEVICE@@@Z @ 0x1804BA1DC (-AtlCreateTargetDC@ATL@@YAPEAUHDC__@@PEAU2@PEAUtagDVTARGETDEVICE@@@Z.c)
 *     ?GetZoomInfo@CComControlBase@ATL@@QEAAXAEAUATL_DRAWINFO@@@Z @ 0x1804BC0FC (-GetZoomInfo@CComControlBase@ATL@@QEAAXAEAUATL_DRAWINFO@@@Z.c)
 */

__int64 __fastcall ATL::CComControlBase::OnDrawAdvanced(ATL::CComControlBase *this, struct ATL_DRAWINFO *a2)
{
  int v2; // esi
  HDC TargetDC; // rax
  bool v6; // zf
  HDC v7; // rcx
  int v8; // ebp
  unsigned int v9; // ebx
  tagPOINT pt[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)a2 + 3) )
  {
    TargetDC = ATL::AtlCreateTargetDC(*((HDC *)a2 + 4), *((struct tagDVTARGETDEVICE **)a2 + 2));
    v6 = TargetDC == *((HDC *)a2 + 4);
    *((_QWORD *)a2 + 3) = TargetDC;
    LOBYTE(v2) = !v6;
  }
  v7 = (HDC)*((_QWORD *)a2 + 4);
  *(_OWORD *)&pt[0].x = *(_OWORD *)*((_QWORD *)a2 + 5);
  if ( GetDeviceCaps(v7, 2) == 5 )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    LPtoDP(*((HDC *)a2 + 3), pt, 2);
    SaveDC(*((HDC *)a2 + 4));
    SetMapMode(*((HDC *)a2 + 4), 1);
    SetWindowOrgEx(*((HDC *)a2 + 4), 0, 0, 0LL);
    SetViewportOrgEx(*((HDC *)a2 + 4), 0, 0, 0LL);
    *((_DWORD *)a2 + 14) = 1;
  }
  *((_QWORD *)a2 + 5) = pt;
  ATL::CComControlBase::GetZoomInfo(this, a2);
  v9 = (*(__int64 (__fastcall **)(ATL::CComControlBase *, struct ATL_DRAWINFO *))(*(_QWORD *)this + 24LL))(this, a2);
  if ( v2 )
    DeleteDC(*((HDC *)a2 + 3));
  if ( !v8 )
    RestoreDC(*((HDC *)a2 + 4), -1);
  return v9;
}
