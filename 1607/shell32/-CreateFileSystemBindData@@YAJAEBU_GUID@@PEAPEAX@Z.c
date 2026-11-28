/*
 * XREFs of ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A150
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1801769C0 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 * Callees:
 *     ?QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FD510 (-QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFileSysBindData@@UEAAKXZ @ 0x1800FD6B0 (-Release@CFileSysBindData@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileSystemBindData(const struct _GUID *a1, void **a2)
{
  unsigned int v4; // edi
  CFileSysBindData *v5; // rbx
  HRESULT (__fastcall *v6)(CFileSysBindData *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v8)(CFileSysBindData *); // rax

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CFileSysBindData *)operator new(0x278uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CFileSysBindData::`vftable';
    memset_0((char *)v5 + 40, 0, 0x250uLL);
    *((_QWORD *)v5 + 2) = 0LL;
    *(_OWORD *)((char *)v5 + 24) = xmmword_1805FF370;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = **(HRESULT (__fastcall ***)(CFileSysBindData *, const struct _GUID *, void **))v5;
    if ( v6 == CFileSysBindData::QueryInterface )
      Interface = CFileSysBindData::QueryInterface(v5, a1, a2);
    else
      Interface = v6(v5, a1, a2);
    v4 = Interface;
    v8 = *(__int64 (__fastcall **)(CFileSysBindData *))(*(_QWORD *)v5 + 16LL);
    if ( v8 == CFileSysBindData::Release )
      CFileSysBindData::Release(v5);
    else
      v8(v5);
  }
  return v4;
}
