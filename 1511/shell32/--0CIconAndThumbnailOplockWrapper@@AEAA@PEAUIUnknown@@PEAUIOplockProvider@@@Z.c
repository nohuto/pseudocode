/*
 * XREFs of ??0CIconAndThumbnailOplockWrapper@@AEAA@PEAUIUnknown@@PEAUIOplockProvider@@@Z @ 0x18041DBC4
 * Callers:
 *     ?Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x18041EB84 (-Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

CIconAndThumbnailOplockWrapper *__fastcall CIconAndThumbnailOplockWrapper::CIconAndThumbnailOplockWrapper(
        CIconAndThumbnailOplockWrapper *this,
        struct IUnknown *a2,
        IUnknown *a3)
{
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  *((_DWORD *)this + 32) = 1;
  *(_QWORD *)this = &CIconAndThumbnailOplockWrapper::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 15) = a2;
  *((_QWORD *)this + 1) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 2) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IExtractImage'};
  *((_QWORD *)this + 3) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 4) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 5) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 6) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IObjectProvider'};
  ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  IUnknown_Set((IUnknown **)this + 14, a3);
  if ( *((_QWORD *)this + 14)
    && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 15))(
         *((_QWORD *)this + 15),
         &GUID_2968087c_7490_430f_bb8b_2156610d825a,
         &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, *((_QWORD *)this + 14));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return this;
}
