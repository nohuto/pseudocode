/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x1800321F0
 * Callers:
 *     SHParseDisplayName @ 0x180032590 (SHParseDisplayName.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x18023560C (BindCtx_CreateWithObjectParam_4.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_0(__int64 a1)
{
  char *v2; // rax
  _DWORD *v3; // rbx
  unsigned int v4; // edi

  v2 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *((_QWORD *)v2 + 4) = 0LL;
    *(_QWORD *)v2 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v2 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v2 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v2 + 6) = 1;
    *((_DWORD *)v2 + 14) = 0;
    *(GUID *)(v2 + 40) = GUID_NULL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _DWORD *))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"Parse Translate Aliases",
           v3);
    if ( (int)--v3[6] <= 0 )
      CZeroInitNew::operator delete(v3);
  }
  return v4;
}
