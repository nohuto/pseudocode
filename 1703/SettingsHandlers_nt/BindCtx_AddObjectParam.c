/*
 * XREFs of BindCtx_AddObjectParam @ 0x180223704
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x180223894 (BindCtx_RegisterObjectParam.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1802232A0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v3; // rbx
  CDummyUnknown *v4; // rsi
  char *v6; // rax
  unsigned int v7; // edi

  v3 = 0LL;
  v4 = a3;
  if ( a3 )
  {
LABEL_7:
    v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"Folder Enum Mode",
           v4);
    if ( v3 )
      CDummyUnknown::Release(v3);
    return v7;
  }
  v6 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (CDummyUnknown *)v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 4) = 0LL;
    *(_QWORD *)v6 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v6 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v6 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v6 + 6) = 1;
    *((_DWORD *)v6 + 14) = 0;
    *(GUID *)(v6 + 40) = GUID_NULL;
  }
  else
  {
    v3 = 0LL;
  }
  v7 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    v4 = v3;
    goto LABEL_7;
  }
  return v7;
}
