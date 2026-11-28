/*
 * XREFs of ??0CIconAndThumbnailOplockWrapper@@AEAA@PEAUIUnknown@@PEAUIOplockProvider@@@Z @ 0x180438F70
 * Callers:
 *     ?Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x180439C1C (-Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CIconAndThumbnailOplockWrapper *__fastcall CIconAndThumbnailOplockWrapper::CIconAndThumbnailOplockWrapper(
        CIconAndThumbnailOplockWrapper *this,
        struct IUnknown *a2,
        IUnknown *a3)
{
  IUnknown **v3; // rsi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *((_QWORD *)this + 7) = 0LL;
  v3 = (IUnknown **)((char *)this + 112);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *(_QWORD *)this = &CIconAndThumbnailOplockWrapper::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 2) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IExtractImage'};
  *((_QWORD *)this + 3) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 4) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 5) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 6) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 32) = 1;
  *((_QWORD *)this + 15) = a2;
  ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  IUnknown_Set(v3, a3);
  if ( *v3
    && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 15))(
         *((_QWORD *)this + 15),
         &GUID_2968087c_7490_430f_bb8b_2156610d825a,
         &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v7 + 24LL))(v7, *v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return this;
}
