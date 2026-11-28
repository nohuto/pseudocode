/*
 * XREFs of CreateDisplayNameRemapTransferSource @ 0x1802FFA28
 * Callers:
 *     ?CreateViewObject@CNetFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18024EA20 (-CreateViewObject@CNetFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18017A588 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ @ 0x1802FF440 (-Release@CDisplayNameRemapTransferSource@@UEAAKXZ.c)
 */

__int64 __fastcall CreateDisplayNameRemapTransferSource(struct IShellItem *a1, HWND a2, const IID *a3, void **a4)
{
  HRESULT v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx
  void *v9; // rcx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v6 = CFSTransfer::s_CreateInstance(a1, a2, 0LL, &GUID_00adb003_bde9_45c6_8e29_d09f9353e108, &ppv);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
    v8 = v7;
    if ( v7 )
    {
      v9 = ppv;
      v7[3] = 0LL;
      *v7 = &CDisplayNameRemapTransferSource::`vftable';
      *((_DWORD *)v7 + 2) = 1;
      v7[2] = v9;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v6 = QISearch(v8, &stru_1805B03E0, a3, a4);
      CDisplayNameRemapTransferSource::Release((CDisplayNameRemapTransferSource *)v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
