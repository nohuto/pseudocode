/*
 * XREFs of ?DVCompareCanonical@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x1803DB1D0
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x1803DF410 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DVCompareCanonical(const struct tagITEMKEY *a1, const struct tagITEMKEY *a2, _QWORD *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF

  v5 = 0;
  v13 = 0LL;
  (*(void (__fastcall **)(_QWORD, const struct tagITEMKEY *, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)a3[1] + 64LL))(
    a3[1],
    a1,
    *a3,
    0LL,
    &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
    &v13);
  v6 = a3[2];
  v7 = *a3;
  v12 = 0LL;
  (*(void (__fastcall **)(__int64, const struct tagITEMKEY *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 64LL))(
    v6,
    a2,
    v7,
    0LL,
    &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
    &v12);
  v8 = v13;
  if ( !v13
    || !v12
    || (v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12),
        v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8),
        (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*a3 + 56LL))(
          *a3,
          0x10000000LL,
          v10,
          v9)) )
  {
    v5 = -1;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  return v5;
}
