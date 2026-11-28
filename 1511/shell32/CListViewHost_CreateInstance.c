/*
 * XREFs of CListViewHost_CreateInstance @ 0x1800DB0C8
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x180089058 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x1800EDB70 (-Release@CListViewHost@@UEAAKXZ.c)
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EDBCC (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CListViewHost@@QEAA@XZ @ 0x1800EDE94 (--0CListViewHost@@QEAA@XZ.c)
 */

__int64 __fastcall CListViewHost_CreateInstance(
        struct IShellFolder2 *a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        __int64 a3,
        void **a4)
{
  HRESULT v7; // edi
  CListViewHost *v8; // rax
  CListViewHost *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024809;
  v8 = (CListViewHost *)DirectUI::HAllocAndZero((DirectUI *)0x1D0);
  if ( v8 )
    v9 = CListViewHost::CListViewHost(v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = CListViewHost::Init(v9, a1, a2);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_1806090B0, &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1, a4);
    CListViewHost::Release(v9);
  }
  return (unsigned int)v7;
}
