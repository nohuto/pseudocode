/*
 * XREFs of Create_ContextMenuWithoutVerbs @ 0x1804F6B0C
 * Callers:
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x180414908 (-OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x1804A6234 (-_ShowContextMenu@ConflictItemElement@@AEAA_NXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuWithoutVerbs@@QEAA@PEAUIUnknown@@PEBG@Z @ 0x1804F45B0 (--0CContextMenuWithoutVerbs@@QEAA@PEAUIUnknown@@PEBG@Z.c)
 */

__int64 __fastcall Create_ContextMenuWithoutVerbs(struct IUnknown *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // esi
  CContextMenuWithoutVerbs *v7; // rax
  const unsigned __int16 *v8; // r8
  CContextMenuWithoutVerbs *v9; // rdi

  *a4 = 0LL;
  v6 = -2147024882;
  v7 = (CContextMenuWithoutVerbs *)operator new((DirectUI *)0x90, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v9 = CContextMenuWithoutVerbs::CContextMenuWithoutVerbs(v7, a1, v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v6 = (**(__int64 (__fastcall ***)(CContextMenuWithoutVerbs *, GUID *, _QWORD *))v9)(
           v9,
           &GUID_000214e4_0000_0000_c000_000000000046,
           a4);
    (*(void (__fastcall **)(CContextMenuWithoutVerbs *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v6;
}
