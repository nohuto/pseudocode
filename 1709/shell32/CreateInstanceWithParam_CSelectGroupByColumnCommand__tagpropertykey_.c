/*
 * XREFs of CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_ @ 0x18029BB08
 * Callers:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x18029D8B8 (-_AppendCommandForColumn@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagprope.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CSelectArrangeByColumnCommandBase@@QEAA@AEBU_tagpropertykey@@W4ARRANGEMENT_TYPE@@@Z @ 0x18029C074 (--0CSelectArrangeByColumnCommandBase@@QEAA@AEBU_tagpropertykey@@W4ARRANGEMENT_TYPE@@@Z.c)
 */

__int64 __fastcall CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CSelectArrangeByColumnCommandBase::CSelectArrangeByColumnCommandBase(v5, a1, 1LL);
    v6[2] = &CSelectGroupByColumnCommand::`vftable'{for `IExplorerCommand2'};
    *v6 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 8LL))(v6);
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v6)(v6, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a3);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  return v7;
}
