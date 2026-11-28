/*
 * XREFs of sub_1802DA3A0 @ 0x1802DA3A0
 * Callers:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x1802DC574 (-_AppendCommandForColumn@-$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSelectColumnCommandBase@@QEAA@AEBU_tagpropertykey@@@Z @ 0x1802DAAFC (--0CSelectColumnCommandBase@@QEAA@AEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall sub_1802DA3A0(struct _tagpropertykey *a1, __int64 a2, _QWORD *a3)
{
  CSelectColumnCommandBase *v5; // rax
  CSelectColumnCommandBase *v6; // rdi
  unsigned int v7; // esi

  *a3 = 0LL;
  v5 = (CSelectColumnCommandBase *)operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CSelectColumnCommandBase::CSelectColumnCommandBase(v5, a1);
    *((_QWORD *)v6 + 2) = &CAddColumnCommand::`vftable'{for `IExplorerCommand2'};
    *(_QWORD *)v6 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(CSelectColumnCommandBase *))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = (**(__int64 (__fastcall ***)(CSelectColumnCommandBase *, GUID *, _QWORD *))v6)(
           v6,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a3);
    (*(void (__fastcall **)(CSelectColumnCommandBase *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
