/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x18047B44C
 * Callers:
 *     BindCtx_CreateWithObjectParam_0 @ 0x18047B530 (BindCtx_CreateWithObjectParam_0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18045ACF0 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BindCtx_AddObjectParam_0(__int64 a1, __int64 a2, __int64 a3)
{
  char *v4; // rax
  CDummyUnknown *v5; // r8
  unsigned int v6; // ebx
  CDummyUnknown *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a3 )
    goto LABEL_7;
  v4 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (CDummyUnknown *)v4;
  v8 = (CDummyUnknown *)v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v4 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v4 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v4 + 6) = 1;
    *((_QWORD *)v4 + 4) = 0LL;
    *(GUID *)(v4 + 40) = GUID_NULL;
    *((_DWORD *)v4 + 14) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  v8 = v5;
  if ( v5 )
  {
LABEL_7:
    v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"ParseWithStorageItem");
    SafeRelease<CDummyUnknown>(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
