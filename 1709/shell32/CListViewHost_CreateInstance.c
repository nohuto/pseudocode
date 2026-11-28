/*
 * XREFs of CListViewHost_CreateInstance @ 0x18008B4CC
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800575E0 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005EB6C (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x18005ECC0 (-Release@CListViewHost@@UEAAKXZ.c)
 *     ??0CListViewHost@@QEAA@XZ @ 0x18005ED28 (--0CListViewHost@@QEAA@XZ.c)
 */

__int64 __fastcall CListViewHost_CreateInstance(
        struct IShellFolder2 *a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        __int64 a3,
        void **a4)
{
  int v7; // edi
  CListViewHost *v8; // rax
  struct IDesktopIconLayoutDataModel *v9; // rdx
  CListViewHost *v10; // rbx

  *a4 = 0LL;
  v7 = -2147024809;
  v8 = (CListViewHost *)DirectUI::HAllocAndZero((DirectUI *)0x448);
  if ( v8 )
    v10 = CListViewHost::CListViewHost(v8, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v7 = CListViewHost::Init(v10, a1, a2);
    if ( v7 >= 0 )
      v7 = QISearch(v10, &stru_1804E3430, &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1, a4);
    CListViewHost::Release(v10);
  }
  return (unsigned int)v7;
}
