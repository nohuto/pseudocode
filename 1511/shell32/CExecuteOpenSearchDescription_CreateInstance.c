/*
 * XREFs of CExecuteOpenSearchDescription_CreateInstance @ 0x1804D5660
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x180121910 (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  CExecuteCommandBase *v6; // rax
  CExecuteCommandBase *v7; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CExecuteCommandBase *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CExecuteCommandBase::CExecuteCommandBase(v6);
    *((_QWORD *)v7 + 2) = &CExecuteOpenSearchDescription::`vftable'{for `IExecuteCommand'};
    *(_QWORD *)v7 = &CHelpExecute::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v7 + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(CExecuteCommandBase *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(CExecuteCommandBase *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
