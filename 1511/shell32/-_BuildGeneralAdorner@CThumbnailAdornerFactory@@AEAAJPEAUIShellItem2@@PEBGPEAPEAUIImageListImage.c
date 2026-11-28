/*
 * XREFs of ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1800245C8
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180024180 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18000D1BC (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180024A80 (-QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800B9768 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::_BuildGeneralAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        const unsigned __int16 *a3,
        struct IImageListImageDecorator **a4)
{
  int v8; // eax
  int v9; // esi
  unsigned int v10; // eax
  __int64 v11; // rdi
  CAdornerBase *v12; // rbx
  __int64 (__fastcall *v13)(CAdornerBase *__hidden, const struct _GUID *, void **); // rdi
  struct IShellItem2Vtbl *lpVtbl; // rax
  __int64 (__fastcall *v17)(GUID *, char *); // rbx
  int v18; // [rsp+30h] [rbp-58h] BYREF
  BOOL v19[2]; // [rsp+38h] [rbp-50h] BYREF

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
    *(_QWORD *)v19 = 0LL;
    v18 = 1;
    if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, BOOL *))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           v19) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, const wchar_t *, int *))(**(_QWORD **)v19 + 32LL))(
        *(_QWORD *)v19,
        17760256LL,
        L"Treatment",
        &v18);
      _SetFileClassInt(a3, 4, v18 + 1);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v19);
    v10 = v18;
  }
  if ( v10 >= 4 )
    return (unsigned int)-2147418113;
  v11 = 8LL * v10;
  if ( !*(_QWORD *)((char *)this + v11 + 8) )
  {
    v17 = (__int64 (__fastcall *)(GUID *, char *))funcs_180024737[v10];
    if ( v17 )
    {
      v9 = v17(&GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (char *)this + v11 + 8);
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
