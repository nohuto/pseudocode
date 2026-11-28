/*
 * XREFs of BindCtx_RegisterFolderEnumMode @ 0x180152D50
 * Callers:
 *     ?_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180152A0C (-_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_I.c)
 * Callees:
 *     BindCtx_RegisterObjectParam @ 0x180030D98 (BindCtx_RegisterObjectParam.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18005B920 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode(__int64 a1, int a2, LPBC *a3)
{
  char *v5; // rax
  CDummyUnknown *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = a2;
    *(GUID *)(v5 + 40) = GUID_NULL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = BindCtx_RegisterObjectParam(0LL, L"Folder Enum Mode", (__int64)v6, a3);
    CDummyUnknown::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
