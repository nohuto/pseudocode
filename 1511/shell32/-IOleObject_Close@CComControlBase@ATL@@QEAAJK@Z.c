/*
 * XREFs of ?IOleObject_Close@CComControlBase@ATL@@QEAAJK@Z @ 0x1804BC4F0
 * Callers:
 *     ?Close@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJK@Z @ 0x1804BA7A0 (-Close@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ATL::CComControlBase::IOleObject_Close(ATL::CComControlBase *this, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rdi
  int v6; // ebx
  HWND v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)this;
  v13 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(v2 + 8))(this, &IID_IOleInPlaceObject, &v13);
  if ( **((_QWORD **)this + 11) )
  {
    v5 = *((_QWORD *)this + 4);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 56LL))(*((_QWORD *)this + 4), 0LL);
  }
  if ( (*((_BYTE *)this + 104) & 4) == 0
    || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13), v6 >= 0) )
  {
    v7 = (HWND)**((_QWORD **)this + 11);
    if ( v7 )
    {
      if ( IsWindow(v7) )
        DestroyWindow(**((HWND **)this + 11));
      **((_QWORD **)this + 11) = 0LL;
    }
    if ( (a2 & 0xFFFFFFFD) == 0 && *((char *)this + 104) < 0 )
    {
      v8 = *((_QWORD *)this + 4);
      if ( v8 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 24LL))(*((_QWORD *)this + 4));
      v9 = *((_QWORD *)this + 3);
      if ( v9 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 56LL))(*((_QWORD *)this + 3));
    }
    v10 = *((_QWORD *)this + 1);
    if ( v10 )
    {
      *((_QWORD *)this + 1) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    *((_DWORD *)this + 26) &= 0xFFFFFFDC;
    v11 = *((_QWORD *)this + 5);
    if ( v11 )
    {
      *((_QWORD *)this + 5) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v6 = 0;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  return (unsigned int)v6;
}
