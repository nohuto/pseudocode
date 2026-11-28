/*
 * XREFs of ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180293E90
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180298AB0 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileSystemBindData(const _GUID *ppv, void **riid)
{
  unsigned int v3; // edi
  char *v4; // rbx

  *riid = 0LL;
  v3 = -2147024882;
  v4 = (char *)operator new(0x278uLL, &std::nothrow);
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *(_QWORD *)v4 = CFileSysBindData::`vftable';
    memset_0(v4 + 40, 0, 0x250uLL);
    *((_QWORD *)v4 + 2) = 0LL;
    *(GUID *)(v4 + 24) = CLSID_UnknownJunction;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v3 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v4)(v4, &GUID_01e18d10_4d8b_11d2_855d_006008059367, riid);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v3;
}
