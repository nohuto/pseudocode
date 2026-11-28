/*
 * XREFs of ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x18050DAF0
 * Callers:
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802A93C0 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?Clone@CEnumChildIDListArray@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x18050DA50 (-Clone@CEnumChildIDListArray@@UEAAJPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CloneIDListArray @ 0x1801187A8 (CloneIDListArray.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _CreateIEnumIDListOnIDLists(
        const struct _ITEMIDLIST_RELATIVE **a1,
        unsigned int a2,
        int a3,
        struct IEnumIDList **a4)
{
  int v8; // esi
  _QWORD *v9; // rax
  _QWORD *v10; // rdi

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    v9[1] = 0LL;
    *((_DWORD *)v9 + 6) = 1;
    v9[5] = 0LL;
    v9[6] = 0LL;
    *v9 = &CEnumChildIDListArray::`vftable'{for `CObjectWithSite'};
    v9[2] = &CEnumChildIDListArray::`vftable'{for `IEnumIDList'};
    v9[4] = &CEnumChildIDListArray::`vftable';
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    *((_DWORD *)v10 + 13) = a3;
    v8 = CloneIDListArray((void *)a2, a1, (unsigned int *)v10 + 12, (LPVOID **)v10 + 5);
    if ( v8 == 1 )
      v8 = 0;
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IEnumIDList **))*v10)(
             v10,
             &GUID_000214f2_0000_0000_c000_000000000046,
             a4);
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
