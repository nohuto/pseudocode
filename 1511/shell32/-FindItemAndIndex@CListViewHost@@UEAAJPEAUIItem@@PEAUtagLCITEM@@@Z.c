/*
 * XREFs of ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180440DF0
 * Callers:
 *     ?FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180440DE0 (-FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800D4E5C (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1802AFDD4 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180441160 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::FindItemAndIndex(CListViewHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  unsigned int v3; // r14d
  __int64 v5; // rsi
  int v8; // esi
  struct IItem *v9; // rbx
  int Item; // eax
  _DWORD *v11; // rax
  int v12; // r14d
  PVOID ItemPtr; // rax
  CViewGroup **v14; // rax
  struct IItem *v16; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+38h] [rbp-38h] BYREF
  int v18; // [rsp+3Ch] [rbp-34h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-28h]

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
         &v19,
         4,
         &v17);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = 0LL;
  v16 = 0LL;
  if ( v17 == 1 )
  {
    Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v19, &v16);
    v3 = v19;
LABEL_6:
    v9 = v16;
    v8 = Item;
    goto LABEL_15;
  }
  if ( v17 == 2 )
  {
    v11 = (_DWORD *)*((_QWORD *)this + 13);
    if ( v11 )
      LODWORD(v11) = *v11;
    if ( (int)v19 < (int)v11 )
    {
      v12 = 0;
      if ( (int)v19 > 0 )
      {
        do
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), (int)v9);
          v12 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
          LODWORD(v9) = (_DWORD)v9 + 1;
        }
        while ( (int)v9 < (int)v19 );
      }
      v14 = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), (int)v9);
      Item = CViewGroup::GetItem(*v14, v20, &v16);
      v3 = v20 + v12;
      goto LABEL_6;
    }
  }
  v8 = -2147467259;
LABEL_15:
  if ( v8 < 0
    || (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v9 + 48LL))(v9, a2, &v18) < 0
    || v18 )
  {
    v8 = -2147023728;
  }
  else
  {
    SetLCITEM(a2, v3, a3);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
  return (unsigned int)v8;
}
