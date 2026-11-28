/*
 * XREFs of CCleanRecentDocsCommand_CreateInstance @ 0x18033F190
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x180100F24 (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
    *(_QWORD *)v6 = &CHelpExecute::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v6 + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(CExecuteCommandBase *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CExecuteCommandBase *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
