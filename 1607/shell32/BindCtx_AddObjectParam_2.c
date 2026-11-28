/*
 * XREFs of BindCtx_AddObjectParam_2 @ 0x1800FE408
 * Callers:
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x1802DF9E4 (BindCtx_CreateWithObjectParam_5.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_2(__int64 a1)
{
  char *v2; // rax
  _DWORD *v3; // rbx
  unsigned int v4; // eax
  unsigned int v5; // edi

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
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _DWORD *))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"Parse Translate Aliases",
           v3);
    --v3[6];
    v5 = v4;
    if ( (int)v3[6] <= 0 )
      CZeroInitNew::operator delete(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
