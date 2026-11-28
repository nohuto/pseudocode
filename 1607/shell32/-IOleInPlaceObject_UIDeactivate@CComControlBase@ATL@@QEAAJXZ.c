/*
 * XREFs of ?IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QEAAJXZ @ 0x1804C079C
 * Callers:
 *     ?OnDocWindowActivate@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z @ 0x1804C1610 (-OnDocWindowActivate@-$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z.c)
 *     ?UIDeactivate@CShellFolderViewOC@@UEAAJXZ @ 0x1804C2720 (-UIDeactivate@CShellFolderViewOC@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComControlBase::IOleInPlaceObject_UIDeactivate(ATL::CComControlBase *this)
{
  int v1; // eax
  __int64 v3; // rcx
  int v5; // [rsp+40h] [rbp-9h] BYREF
  __int64 v6; // [rsp+44h] [rbp-5h]
  __int128 hAccel; // [rsp+4Ch] [rbp+3h]
  int v8; // [rsp+5Ch] [rbp+13h]
  _BYTE v9[8]; // [rsp+60h] [rbp+17h] BYREF
  __int64 v10; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v11; // [rsp+70h] [rbp+27h] BYREF
  _BYTE v12[16]; // [rsp+78h] [rbp+2Fh] BYREF
  _BYTE v13[16]; // [rsp+88h] [rbp+3Fh] BYREF

  v1 = *((_DWORD *)this + 26);
  if ( (v1 & 8) != 0 )
  {
    v11 = 0LL;
    v10 = 0LL;
    *((_DWORD *)this + 26) = v1 & 0xFFFFFFF7;
    v3 = *((_QWORD *)this + 1);
    v6 = 0LL;
    hAccel = 0uLL;
    v8 = 0;
    v5 = 32;
    if ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 24LL))(v3, v9) )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, _BYTE *, _BYTE *, int *))(**((_QWORD **)this + 1) + 64LL))(
        *((_QWORD *)this + 1),
        &v11,
        &v10,
        v13,
        v12,
        &v5);
      if ( *(_QWORD *)((char *)&hAccel + 4) )
        DestroyAcceleratorTable(*(HACCEL *)((char *)&hAccel + 4));
      if ( v10 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 64LL))(v10, 0LL, 0LL);
      if ( v11 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 64LL))(v11, 0LL, 0LL);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 80LL))(*((_QWORD *)this + 1), 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  }
  return 0LL;
}
