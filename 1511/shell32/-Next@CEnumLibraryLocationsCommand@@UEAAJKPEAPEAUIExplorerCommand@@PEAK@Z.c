/*
 * XREFs of ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804D19A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??0CLibraryLocationCommand@@QEAA@PEAUIShellItem@@0_N@Z @ 0x1804D0734 (--0CLibraryLocationCommand@@QEAA@PEAUIShellItem@@0_N@Z.c)
 *     ?_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ @ 0x1804D1EC4 (-_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumLibraryLocationsCommand::Next(
        CEnumLibraryLocationsCommand *this,
        BOOL SecuritySet,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  int v4; // r12d
  struct IExplorerCommand **v6; // r13
  __int64 v8; // r15
  int v9; // esi
  unsigned int v10; // eax
  unsigned int v11; // r12d
  __int64 v12; // rdi
  CLibraryLocationCommand *v13; // rax
  CLibraryLocationCommand *v14; // r12
  __int64 v15; // rbp
  unsigned int v18; // [rsp+24h] [rbp-64h] BYREF
  struct IShellItem *v19; // [rsp+28h] [rbp-60h] BYREF

  v4 = SecuritySet;
  v6 = a3;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * SecuritySet);
  v8 = 0LL;
  v9 = CEnumLibraryLocationsCommand::_EnsureLocations(this);
  if ( v9 < 0 )
  {
LABEL_22:
    if ( (_DWORD)v8 )
    {
      v15 = (unsigned int)v8;
      do
      {
        ((void (__fastcall *)(struct IExplorerCommand *))(*v6)->lpVtbl->Release)(*v6);
        *v6++ = 0LL;
        --v15;
      }
      while ( v15 );
    }
    if ( a4 )
      *a4 = 0;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 4) + 24LL))(
           *((_QWORD *)this + 4),
           &v18);
    if ( v9 < 0 || (v10 = v18, *((_DWORD *)this + 2) >= v18) )
    {
      v9 = 1;
    }
    else
    {
      while ( v4 != (_DWORD)v8 )
      {
        v11 = *((_DWORD *)this + 2);
        if ( v11 >= v10 )
          break;
        v12 = *((_QWORD *)this + 4);
        v19 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v12 + 32LL))(
               v12,
               v11,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v19);
        if ( v9 >= 0 )
        {
          v13 = (CLibraryLocationCommand *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
          if ( v13 )
            v14 = CLibraryLocationCommand::CLibraryLocationCommand(
                    v13,
                    *((struct IShellItem **)this + 2),
                    v19,
                    *((_BYTE *)this + 24));
          else
            v14 = 0LL;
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
          else
          {
            v9 = -2147024882;
          }
        }
        ++*((_DWORD *)this + 2);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
        if ( v9 < 0 )
          goto LABEL_22;
        v10 = v18;
        v4 = SecuritySet;
      }
    }
    if ( a4 )
      *a4 = v8;
  }
  return (unsigned int)v9;
}
