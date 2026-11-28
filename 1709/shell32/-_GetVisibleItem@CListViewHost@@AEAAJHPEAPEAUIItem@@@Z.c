/*
 * XREFs of ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x18005D898
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800596C8 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18005A1B0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1803B2200 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B6674 (-_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAP.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1803B6CA0 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005DD5C (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     WrapSinkAndAdviseItem @ 0x1800ADEC4 (WrapSinkAndAdviseItem.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleItem(CListViewHost *this, signed int a2, struct IItem **a3)
{
  struct _DSA *v4; // rax
  int v7; // ecx
  int v8; // r8d
  signed int v9; // edx
  int v10; // ecx
  int Item; // edi
  struct IItem **ItemPtr; // r14
  struct IItem *v13; // rax
  struct IItem *v14; // rcx
  __int64 v16; // rcx

  *a3 = 0LL;
  v4 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v4 )
    v7 = *(_DWORD *)v4;
  else
    v7 = 0;
  v8 = *((_DWORD *)this + 42);
  v9 = v7 + v8 - 1;
  if ( v4 )
    v10 = *(_DWORD *)v4;
  else
    v10 = 0;
  if ( v10 && a2 >= v8 && a2 <= v9 )
  {
    Item = 0;
    ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v4, a2 - v8);
    v13 = *ItemPtr;
    if ( *ItemPtr
      || (Item = CListViewHost::_GetItem(this, a2, ItemPtr), Item >= 0)
      && (Item = WrapSinkAndAdviseItem(*ItemPtr, (char *)this + 96, *((_QWORD *)this + 102), ItemPtr + 1), Item >= 0)
      && (v13 = *ItemPtr) != 0LL )
    {
      *a3 = v13;
      v14 = *ItemPtr;
LABEL_13:
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  else
  {
    v16 = *((_QWORD *)this + 131);
    if ( !v16 || *((_DWORD *)this + 266) != a2 )
      return (unsigned int)CListViewHost::_GetItem(this, a2, a3);
    Item = WrapSinkAndAdviseItem(v16, (char *)this + 96, *((_QWORD *)this + 102), (char *)this + 1056);
    if ( Item >= 0 )
    {
      *a3 = (struct IItem *)*((_QWORD *)this + 131);
      v14 = (struct IItem *)*((_QWORD *)this + 131);
      goto LABEL_13;
    }
  }
  return (unsigned int)Item;
}
