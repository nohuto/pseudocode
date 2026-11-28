/*
 * XREFs of BindCtx_AddObjectParam @ 0x18027DCF4
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x18027DE58 (BindCtx_RegisterObjectParam.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18027D860 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v3; // rbx
  char *v5; // rax
  unsigned int v6; // edi

  v3 = 0LL;
  if ( !a3 )
  {
    v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = (CDummyUnknown *)v5;
    if ( v5 )
    {
      *((_QWORD *)v5 + 4) = 0LL;
      *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v5 + 6) = 1;
      *((_DWORD *)v5 + 14) = 0;
      *(GUID *)(v5 + 40) = GUID_NULL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
    a3 = v3;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(
         a1,
         L"Folder Enum Mode",
         a3);
  if ( v3 )
    CDummyUnknown::Release(v3);
  return v6;
}
