/*
 * XREFs of BindCtx_AddObjectParam_2 @ 0x1800E1F4C
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800646E0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x1800977A8 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     SHGetFileInfoW @ 0x1800978B8 (SHGetFileInfoW.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800BB0BC (BindCtx_CreateWithObjectParam.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x1800E1EBC (BindCtx_CreateWithObjectParam_0.c)
 *     BindCtx_RegisterObjectParam_0 @ 0x1801BEF5C (BindCtx_RegisterObjectParam_0.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1801F9A70 (BindCtx_CreateWithObjectParam_3.c)
 *     BindCtx_RegisterObjectParam_3 @ 0x1802D4D4C (BindCtx_RegisterObjectParam_3.c)
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180097CA4 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_2(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rax
  CDummyUnknown *v6; // r8
  unsigned int v7; // ebx
  CDummyUnknown *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( a3 )
    goto LABEL_5;
  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = (CDummyUnknown *)v5;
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
    v6 = 0LL;
  }
  v9 = v6;
  if ( v6 )
  {
LABEL_5:
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    SafeRelease<CDummyUnknown>(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
