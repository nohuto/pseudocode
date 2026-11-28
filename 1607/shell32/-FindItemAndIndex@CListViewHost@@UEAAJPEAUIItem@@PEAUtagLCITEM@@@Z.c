/*
 * XREFs of ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180444400
 * Callers:
 *     ?FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x1804443F0 (-FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180085934 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800BEBB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x180285EBC (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180444730 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::FindItemAndIndex(CListViewHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  unsigned int v3; // esi
  __int64 v5; // rcx
  int v8; // ebx
  struct IItem *v9; // rcx
  int Item; // eax
  _DWORD *v11; // rax
  int v12; // esi
  int i; // ebx
  PVOID ItemPtr; // rax
  CViewGroup **v15; // rax
  int v17; // [rsp+40h] [rbp-40h] BYREF
  struct IItem *v18; // [rsp+48h] [rbp-38h] BYREF
  int v19; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-20h]

  *(_QWORD *)a3 = 0LL;
  v3 = -1;
  *((_DWORD *)a3 + 2) = -1;
  v5 = *((_QWORD *)this + 32);
  if ( !v5 )
    return (unsigned int)-2147467259;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItem *, unsigned int *, int, int *))(*(_QWORD *)v5 + 88LL))(
         v5,
         0LL,
         a2,
         &v20,
         4,
         &v17);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = 0LL;
  v18 = 0LL;
  if ( v17 == 1 )
  {
    Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v20, &v18);
    v3 = v20;
LABEL_6:
    v9 = v18;
    v8 = Item;
    goto LABEL_15;
  }
  if ( v17 == 2 )
  {
    v11 = (_DWORD *)*((_QWORD *)this + 13);
    if ( v11 )
      LODWORD(v11) = *v11;
    if ( (int)v20 < (int)v11 )
    {
      v12 = 0;
      for ( i = 0; i < (int)v20; ++i )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), i);
        v12 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
      }
      v15 = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), i);
      Item = CViewGroup::GetItem(*v15, v21, &v18);
      v3 = v21 + v12;
      goto LABEL_6;
    }
  }
  v8 = -2147467259;
LABEL_15:
  if ( v8 < 0
    || (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v9 + 48LL))(v9, a2, &v19) < 0
    || v19 )
  {
    v8 = -2147023728;
  }
  else
  {
    SetLCITEM(a2, v3, a3);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
  return (unsigned int)v8;
}
