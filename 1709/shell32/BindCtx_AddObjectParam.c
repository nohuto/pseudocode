/*
 * XREFs of BindCtx_AddObjectParam @ 0x180031FC4
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x180031F50 (BindCtx_RegisterObjectParam.c)
 *     SHCreateItemFromParsingName @ 0x180032A10 (SHCreateItemFromParsingName.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180032F80 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x1800918D8 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1801FAB88 (BindCtx_CreateWithObjectParam_3.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18002EC90 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ?RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z @ 0x180092850 (-RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(CThreadBindCtx *this, unsigned __int16 *a2, struct IUnknown *a3)
{
  CDummyUnknown *v3; // rbx
  struct IUnknown *v4; // rsi
  __int64 (__fastcall *v7)(CThreadBindCtx *__hidden, unsigned __int16 *, struct IUnknown *); // rax
  unsigned int v8; // eax
  unsigned int v9; // edi
  char *v11; // rax

  v3 = 0LL;
  v4 = a3;
  if ( a3 )
  {
LABEL_2:
    v7 = *(__int64 (__fastcall **)(CThreadBindCtx *__hidden, unsigned __int16 *, struct IUnknown *))(*(_QWORD *)this + 72LL);
    if ( v7 == CThreadBindCtx::RegisterObjectParam )
      v8 = CThreadBindCtx::RegisterObjectParam(this, a2, v4);
    else
      v8 = v7(this, a2, v4);
    v9 = v8;
    if ( v3 )
      CDummyUnknown::Release(v3);
    return v9;
  }
  v11 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = (CDummyUnknown *)v11;
  if ( v11 )
  {
    *((_QWORD *)v11 + 4) = 0LL;
    *(_QWORD *)v11 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v11 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v11 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v11 + 6) = 1;
    *((_DWORD *)v11 + 14) = 0;
    *(GUID *)(v11 + 40) = GUID_NULL;
  }
  else
  {
    v3 = 0LL;
  }
  v9 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    v4 = (struct IUnknown *)v3;
    goto LABEL_2;
  }
  return v9;
}
