/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18011B790
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800E28C0 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18014CC80 (-PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18017C44C (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801927D8 (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x180193B68 (--$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_except.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        struct IServiceProvider *a3,
        unsigned int *a4)
{
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  __int128 *v10; // rax
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  _DWORD *v13; // rcx
  __int64 v14; // rax
  _DWORD *v15; // rcx
  __int64 v16; // rax
  const char *v17; // r9
  __int64 result; // rax
  IAgileReference *v19[2]; // [rsp+28h] [rbp-60h] BYREF
  __int128 v20; // [rsp+38h] [rbp-50h] BYREF
  int Ptr; // [rsp+48h] [rbp-40h]
  __int64 v22; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v19[1] = (IAgileReference *)-2LL;
  try
  {
    *a4 = 0;
    v20 = 0uLL;
    Ptr = 1;
    v22 = 0LL;
    v20 = (__int128)*a2;
    v6 = (__int64 *)wil::com_agile_query<IServiceProvider * &>(v19);
    v7 = *v6;
    *v6 = 0LL;
    v8 = v22;
    v22 = v7;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(v19);
    AcquireSRWLockExclusive(this + 4);
    Ptr = (int)this[5].Ptr;
    v9 = this + 1;
    v10 = (__int128 *)this[2].Ptr;
    if ( &v20 >= v10 || v9->Ptr > &v20 )
    {
      if ( v10 == this[3].Ptr )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this[1]);
      v15 = this[2].Ptr;
      if ( v15 )
      {
        *(_OWORD *)v15 = v20;
        v15[4] = Ptr;
        v16 = v22;
        v22 = 0LL;
        *((_QWORD *)v15 + 3) = v16;
      }
    }
    else
    {
      v11 = (char *)&v20 - (char *)v9->Ptr;
      if ( v10 == this[3].Ptr )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this[1]);
      v12 = (unsigned __int64)v9->Ptr + (v11 & 0xFFFFFFFFFFFFFFE0uLL);
      v13 = this[2].Ptr;
      if ( v13 )
      {
        *(_OWORD *)v13 = *(_OWORD *)v12;
        v13[4] = *(_DWORD *)(v12 + 16);
        v14 = *(_QWORD *)(v12 + 24);
        *(_QWORD *)(v12 + 24) = 0LL;
        *((_QWORD *)v13 + 3) = v14;
      }
    }
    this[2].Ptr = (char *)this[2].Ptr + 32;
    *a4 = LODWORD(this[5].Ptr)++;
    if ( this != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(this + 4);
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(&v22);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20,
                           (unsigned int)"internal\\Shell\\inc\\AgileProfferServiceImpl.h",
                           v17);
  }
  return result;
}
