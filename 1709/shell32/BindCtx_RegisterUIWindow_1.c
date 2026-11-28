/*
 * XREFs of BindCtx_RegisterUIWindow_1 @ 0x1802203B4
 * Callers:
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x180225898 (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18002EC90 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_1 @ 0x180220344 (BindCtx_RegisterObjectParam_1.c)
 */

__int64 __fastcall BindCtx_RegisterUIWindow_1(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  char *v6; // rax
  __int64 v7; // rdx
  CDummyUnknown *v8; // rbx
  unsigned int v9; // edi

  v6 = (char *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = (CDummyUnknown *)v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v6 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v6 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_QWORD *)v6 + 4) = a2;
    *((_DWORD *)v6 + 14) = 0;
    *(GUID *)(v6 + 40) = GUID_NULL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = BindCtx_RegisterObjectParam_1(a1, v7, (__int64)v8, a3);
    CDummyUnknown::Release(v8);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v9;
}
