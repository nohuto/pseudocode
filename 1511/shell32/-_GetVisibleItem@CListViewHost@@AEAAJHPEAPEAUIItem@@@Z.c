/*
 * XREFs of ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800ECB1C
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800E8D9C (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x180441760 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804455CC (-_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAP.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x180445C60 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     WrapSinkAndAdviseItem @ 0x1800CED44 (WrapSinkAndAdviseItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleItem(CListViewHost *this, signed int a2, struct IItem **a3)
{
  _DWORD *v4; // rax
  int v7; // ecx
  signed int v8; // edx
  _DWORD *v9; // rax
  int Item; // esi
  struct IItem **ItemPtr; // r14
  struct IItem *v12; // rax
  struct IItem *v13; // rdi
  __int64 v15; // rcx

  *a3 = 0LL;
  v4 = (_DWORD *)*((_QWORD *)this + 20);
  if ( v4 )
    LODWORD(v4) = *v4;
  v7 = *((_DWORD *)this + 42);
  v8 = (_DWORD)v4 + v7 - 1;
  v9 = (_DWORD *)*((_QWORD *)this + 20);
  if ( v9 )
    LODWORD(v9) = *v9;
  if ( (_DWORD)v9 && a2 >= v7 && a2 <= v8 )
  {
    Item = 0;
    ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), a2 - v7);
    v12 = *ItemPtr;
    if ( *ItemPtr
      || (Item = CListViewHost::_GetItem(this, a2, ItemPtr), Item >= 0)
      && (Item = WrapSinkAndAdviseItem(
                   (__int64)*ItemPtr,
                   (CListViewHost *)((char *)this + 96),
                   *((HWND *)this + 32),
                   (_DWORD *)ItemPtr + 2),
          Item >= 0)
      && (v12 = *ItemPtr) != 0LL )
    {
      *a3 = v12;
      v13 = *ItemPtr;
LABEL_10:
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  else
  {
    v15 = *((_QWORD *)this + 52);
    if ( !v15 || *((_DWORD *)this + 108) != a2 )
      return (unsigned int)CListViewHost::_GetItem(this, a2, a3);
    Item = WrapSinkAndAdviseItem(v15, (CListViewHost *)((char *)this + 96), *((HWND *)this + 32), (_DWORD *)this + 106);
    if ( Item >= 0 )
    {
      *a3 = (struct IItem *)*((_QWORD *)this + 52);
      v13 = (struct IItem *)*((_QWORD *)this + 52);
      goto LABEL_10;
    }
  }
  return (unsigned int)Item;
}
