/*
 * XREFs of BindCtx_AddObjectParam_1 @ 0x1800FE23C
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x180030D98 (BindCtx_RegisterObjectParam.c)
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1800FB5B0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FBDF0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     BindCtx_CreateWithObjectParam_6 @ 0x1802E02FC (BindCtx_CreateWithObjectParam_6.c)
 * Callees:
 *     ?RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z @ 0x180030D80 (-RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18005B920 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_1(CThreadBindCtx *this, unsigned __int16 *a2, struct IUnknown *a3)
{
  CDummyUnknown *v3; // rbx
  __int64 (__fastcall *v6)(CThreadBindCtx *, unsigned __int16 *, struct IUnknown *); // rax
  unsigned int v7; // eax
  unsigned int v8; // edi
  char *v10; // rax

  v3 = 0LL;
  if ( !a3 )
  {
    v10 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v3 = (CDummyUnknown *)v10;
    if ( v10 )
    {
      *((_QWORD *)v10 + 4) = 0LL;
      *(_QWORD *)v10 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_QWORD *)v10 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_QWORD *)v10 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v10 + 6) = 1;
      *((_DWORD *)v10 + 14) = 0;
      *(GUID *)(v10 + 40) = GUID_NULL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
    a3 = (struct IUnknown *)v3;
  }
  v6 = *(__int64 (__fastcall **)(CThreadBindCtx *, unsigned __int16 *, struct IUnknown *))(*(_QWORD *)this + 72LL);
  if ( v6 == CThreadBindCtx::RegisterObjectParam )
    v7 = CThreadBindCtx::RegisterObjectParam(this, a2, a3);
  else
    v7 = ((__int64 (__fastcall *)(CThreadBindCtx *, unsigned __int16 *))v6)(this, a2);
  v8 = v7;
  if ( v3 )
    CDummyUnknown::Release(v3);
  return v8;
}
