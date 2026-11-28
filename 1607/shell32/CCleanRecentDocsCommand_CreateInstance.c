/*
 * XREFs of CCleanRecentDocsCommand_CreateInstance @ 0x1803D1040
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x1800963C4 (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCleanRecentDocsCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CExecuteCommandBase *v5; // rax
  CExecuteCommandBase *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CExecuteCommandBase *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x70uLL);
    CExecuteCommandBase::CExecuteCommandBase(v6);
    *((_QWORD *)v6 + 2) = &CCleanRecentDocsCommand::`vftable'{for `IExecuteCommand'};
    *(_QWORD *)v6 = &CCleanRecentDocsCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v6 + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(CExecuteCommandBase *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CExecuteCommandBase *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
