/*
 * XREFs of BindCtx_RegisterObjectParam_0 @ 0x18018C4BC
 * Callers:
 *     BindCtx_RegisterUIWindow @ 0x18018C418 (BindCtx_RegisterUIWindow.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18005B8F4 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_0(__int64 a1, CDummyUnknown *a2, CDummyUnknown *a3, LPBC *a4)
{
  HRESULT BindCtx; // edi
  LPBC v7; // rdi
  char *v9; // rax
  CDummyUnknown *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    v10 = 0LL;
    v7 = *a4;
    if ( !a3 )
    {
      v9 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      a3 = (CDummyUnknown *)v9;
      if ( v9 )
      {
        *((_QWORD *)v9 + 4) = 0LL;
        *(_QWORD *)v9 = &CDummyUnknown::`vftable'{for `IOleWindow'};
        *((_QWORD *)v9 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
        *((_QWORD *)v9 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
        *((_DWORD *)v9 + 6) = 1;
        *((_DWORD *)v9 + 14) = 0;
        *(GUID *)(v9 + 40) = GUID_NULL;
      }
      else
      {
        a3 = 0LL;
      }
      v10 = a3;
      if ( !a3 )
      {
        BindCtx = -2147024882;
        goto LABEL_10;
      }
    }
    BindCtx = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))v7->lpVtbl->RegisterObjectParam)(
                v7,
                L"UI During Binding",
                a3);
    SafeRelease<CDummyUnknown>(&v10);
    if ( BindCtx < 0 )
LABEL_10:
      SafeRelease<IBindCtx>((CThreadBindCtx **)a4);
  }
  return (unsigned int)BindCtx;
}
