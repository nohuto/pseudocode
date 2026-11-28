/*
 * XREFs of sub_1802DA5F8 @ 0x1802DA5F8
 * Callers:
 *     ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802DB330 (-EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSelectIconSizeCommand@@QEAA@AEBUICON_SIZE_PARAM@@@Z @ 0x1802DAB68 (--0CSelectIconSizeCommand@@QEAA@AEBUICON_SIZE_PARAM@@@Z.c)
 */

__int64 __fastcall sub_1802DA5F8(struct ICON_SIZE_PARAM *a1, __int64 a2, _QWORD *a3)
{
  CSelectIconSizeCommand *v5; // rax
  CSelectIconSizeCommand *v6; // rdi
  unsigned int v7; // esi

  *a3 = 0LL;
  v5 = (CSelectIconSizeCommand *)operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CSelectIconSizeCommand::CSelectIconSizeCommand(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(CSelectIconSizeCommand *))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = (**(__int64 (__fastcall ***)(CSelectIconSizeCommand *, GUID *, _QWORD *))v6)(
           v6,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a3);
    (*(void (__fastcall **)(CSelectIconSizeCommand *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
