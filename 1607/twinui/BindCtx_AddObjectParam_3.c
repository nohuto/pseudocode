/*
 * XREFs of BindCtx_AddObjectParam_3 @ 0x180493BE4
 * Callers:
 *     BindCtx_CreateWithObjectParam_3 @ 0x180493CC8 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18049687C (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18045ACF0 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BindCtx_AddObjectParam_3(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  char *v5; // rax
  CDummyUnknown *v6; // r8
  unsigned int v7; // ebx
  CDummyUnknown *v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (CDummyUnknown *)v5;
  v9 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    *((_QWORD *)v5 + 4) = 0LL;
    *(GUID *)(v5 + 40) = GUID_NULL;
    *((_DWORD *)v5 + 14) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    SafeRelease<CDummyUnknown>(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
