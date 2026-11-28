/*
 * XREFs of ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180458600
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CLibraryLocationCommand@@QEAA@PEAUIShellItem@@0_N@Z @ 0x180457798 (--0CLibraryLocationCommand@@QEAA@PEAUIShellItem@@0_N@Z.c)
 *     ?_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ @ 0x180458AB8 (-_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumLibraryLocationsCommand::Next(
        CEnumLibraryLocationsCommand *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  struct IExplorerCommand **v6; // r15
  __int64 v8; // rsi
  signed int v9; // ebx
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  CLibraryLocationCommand *v13; // rax
  CLibraryLocationCommand *v14; // r14
  unsigned int v16; // [rsp+30h] [rbp-58h] BYREF
  struct IShellItem *v17; // [rsp+38h] [rbp-50h] BYREF

  v6 = a3;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * a2);
  v8 = 0LL;
  v9 = CEnumLibraryLocationsCommand::_EnsureLocations(this);
  if ( v9 < 0 )
  {
LABEL_21:
    if ( (_DWORD)v8 )
    {
      do
      {
        ((void (__fastcall *)(struct IExplorerCommand *))(*v6)->lpVtbl->Release)(*v6);
        *v6++ = 0LL;
        --v8;
      }
      while ( v8 );
    }
    if ( a4 )
      *a4 = 0;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 4) + 24LL))(
           *((_QWORD *)this + 4),
           &v16);
    if ( v9 < 0 || (v10 = v16, *((_DWORD *)this + 2) >= v16) )
    {
      v9 = 1;
    }
    else
    {
      while ( a2 != (_DWORD)v8 )
      {
        v11 = *((unsigned int *)this + 2);
        if ( (unsigned int)v11 >= v10 )
          break;
        v12 = *((_QWORD *)this + 4);
        v17 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, struct IShellItem **))(*(_QWORD *)v12 + 32LL))(
               v12,
               v11,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v17);
        if ( v9 >= 0 )
        {
          v13 = (CLibraryLocationCommand *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
          v14 = v13
              ? CLibraryLocationCommand::CLibraryLocationCommand(
                  v13,
                  *((struct IShellItem **)this + 2),
                  v17,
                  *((_BYTE *)this + 24))
              : 0LL;
          v9 = v14 == 0LL ? 0x8007000E : 0;
          if ( v14 )
          {
            v9 = (**(__int64 (__fastcall ***)(CLibraryLocationCommand *, GUID *, __int64))v14)(
                   v14,
                   &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                   (__int64)&v6[v8]);
            if ( v9 >= 0 )
              v8 = (unsigned int)(v8 + 1);
            (*(void (__fastcall **)(CLibraryLocationCommand *))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        ++*((_DWORD *)this + 2);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
        if ( v9 < 0 )
          goto LABEL_21;
        v10 = v16;
      }
    }
    if ( a4 )
      *a4 = v8;
  }
  return (unsigned int)v9;
}
