/*
 * XREFs of ?DVCompareAllFields@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x1803D8314
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x1803DC508 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z @ 0x1803D8064 (-CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z.c)
 */

__int64 __fastcall DVCompareAllFields(
        const struct tagITEMKEY *a1,
        const struct tagITEMKEY *a2,
        struct IShellFolder **a3)
{
  unsigned int v5; // esi
  struct IShellFolder *v6; // rcx
  struct IShellFolder *v7; // r8
  __int64 v8; // rbx
  const struct _ITEMIDLIST_RELATIVE *v9; // rdi
  const struct _ITEMIDLIST_RELATIVE *v10; // rax
  int v11; // eax
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h] BYREF

  v5 = 0;
  v14 = 0LL;
  ((void (__fastcall *)(struct IShellFolder *, const struct tagITEMKEY *, struct IShellFolder *, _QWORD, GUID *, __int64 *))a3[1]->lpVtbl->CreateViewObject)(
    a3[1],
    a1,
    *a3,
    0LL,
    &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
    &v14);
  v6 = a3[2];
  v7 = *a3;
  v13 = 0LL;
  ((void (__fastcall *)(struct IShellFolder *, const struct tagITEMKEY *, struct IShellFolder *, _QWORD, GUID *, __int64 *))v6->lpVtbl->CreateViewObject)(
    v6,
    a2,
    v7,
    0LL,
    &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
    &v13);
  v8 = v14;
  if ( v14 && v13 )
  {
    v9 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v10 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    v11 = CompareIDsFallback(*a3, 0x80000000, v10, v9);
    if ( v11 < 0 )
      v11 = -1;
    else
      v11 = (__int16)v11;
    v5 = v11;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  return v5;
}
