/*
 * XREFs of ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x18046C7CC
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1804688E0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046A7EC (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x180010070 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CGITCookieProvider::s_CreateInstance(int a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CGITCookieProvider::`vftable';
    v6[3] = a1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805B19D0, &GUID_61543de8_8d55_421e_8bed_99751e938bcc, a3);
    CDefFolderMenuCallback::Release((CDefFolderMenuCallback *)v6);
  }
  return v5;
}
