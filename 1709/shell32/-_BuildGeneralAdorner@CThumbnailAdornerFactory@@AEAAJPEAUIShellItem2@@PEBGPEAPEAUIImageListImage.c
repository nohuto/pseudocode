/*
 * XREFs of ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180003F64
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180003AD0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180004200 (-QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x180012D54 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x180012E1C (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::_BuildGeneralAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        const unsigned __int16 *a3,
        struct IImageListImageDecorator **a4)
{
  int v8; // edx
  int v9; // ebx
  unsigned int v10; // edx
  char *v11; // rcx
  CAdornerBase *v12; // rcx
  __int64 (__fastcall *v13)(CAdornerBase *__hidden, const struct _GUID *, void **); // rax
  struct IShellItem2Vtbl *lpVtbl; // rax
  __int64 (__fastcall *v17)(GUID *, char *); // rax
  int v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h] BYREF

  v8 = _LookupFileClassInt(a3, 4);
  v9 = 1;
  if ( v8 )
  {
    v10 = v8 - 1;
    v18 = v10;
  }
  else
  {
    lpVtbl = a2->lpVtbl;
    v19 = 0LL;
    v18 = 1;
    if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           &v19) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, const wchar_t *, int *))(*(_QWORD *)v19 + 32LL))(
        v19,
        17760256LL,
        L"Treatment",
        &v18);
      _SetFileClassInt(a3, 4, v18 + 1);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
    v10 = v18;
  }
  if ( v10 >= 4 )
    return (unsigned int)-2147418113;
  v11 = (char *)this + 8 * v10;
  if ( !*((_QWORD *)v11 + 1) )
  {
    v17 = (__int64 (__fastcall *)(GUID *, char *))qword_180502860[v10];
    if ( v17 )
    {
      v9 = v17(&GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, v11 + 8);
      if ( v9 < 0 )
        return (unsigned int)v9;
      v10 = v18;
    }
  }
  v12 = (CAdornerBase *)*((_QWORD *)this + v10 + 1);
  if ( v12 )
  {
    v13 = **(__int64 (__fastcall ***)(CAdornerBase *__hidden, const struct _GUID *, void **))v12;
    if ( v13 == CAdornerBase::QueryInterface )
      return (unsigned int)CAdornerBase::QueryInterface(v12, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (void **)a4);
    else
      return (unsigned int)v13(v12, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (void **)a4);
  }
  return (unsigned int)v9;
}
