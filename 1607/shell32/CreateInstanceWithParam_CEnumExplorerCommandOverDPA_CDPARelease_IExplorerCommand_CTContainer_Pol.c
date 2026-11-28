/*
 * XREFs of CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand________ptr64_ @ 0x1803419D4
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180342250 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180342400 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1803425C0 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCo.c)
 *     ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180342770 (-EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand________ptr64_(
        __int64 **a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v6 = *a1;
    *v5 = &CEnumExplorerCommandOverDPA::`vftable';
    v5[2] = 0LL;
    if ( v6 )
    {
      v7 = *v6;
      *v6 = 0LL;
      v5[2] = v7;
    }
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v5 + 8LL))(v5);
    v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v5)(v5, &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8, a3);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
