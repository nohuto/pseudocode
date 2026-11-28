/*
 * XREFs of ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x1803AD710
 * Callers:
 *     ?FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x1803AD700 (-FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800C5B74 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800CB5AC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1801C82F4 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x1803ADD8C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::FindItemAndIndex(CListViewHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  unsigned int v3; // esi
  __int64 v5; // rcx
  signed int v8; // ebx
  struct IItem *v9; // rcx
  signed int Item; // eax
  _DWORD *v11; // rax
  signed int v12; // edx
  int v13; // esi
  int i; // ebx
  PVOID ItemPtr; // rax
  CViewGroup **v16; // rax
  int v18; // [rsp+40h] [rbp-40h] BYREF
  struct IItem *v19; // [rsp+48h] [rbp-38h] BYREF
  int v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-20h]

  *(_QWORD *)a3 = 0LL;
  v3 = -1;
  *((_DWORD *)a3 + 2) = -1;
  v5 = *((_QWORD *)this + 103);
  v8 = v5 == 0 ? 0x80004005 : 0;
  if ( !v5 )
    return (unsigned int)v8;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItem *, unsigned int *, int, int *))(*(_QWORD *)v5 + 88LL))(
         v5,
         0LL,
         a2,
         &v21,
         4,
         &v18);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = 0LL;
  v19 = 0LL;
  if ( v18 == 1 )
  {
    Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v21, &v19);
    v3 = v21;
LABEL_5:
    v9 = v19;
    v8 = Item;
    goto LABEL_15;
  }
  if ( v18 == 2 )
  {
    v11 = (_DWORD *)*((_QWORD *)this + 14);
    v12 = v11 ? *v11 : 0;
    if ( (int)v21 < v12 )
    {
      v13 = 0;
      for ( i = 0; i < (int)v21; ++i )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), i);
        v13 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
      }
      v16 = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), i);
      Item = CViewGroup::GetItem(*v16, v22, &v19);
      v3 = v22 + v13;
      goto LABEL_5;
    }
  }
  v8 = -2147467259;
LABEL_15:
  if ( v8 < 0
    || (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v9 + 48LL))(v9, a2, &v20) < 0
    || v20 )
  {
    v8 = -2147023728;
  }
  else
  {
    SetLCITEM(a2, v3, a3);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
  return (unsigned int)v8;
}
