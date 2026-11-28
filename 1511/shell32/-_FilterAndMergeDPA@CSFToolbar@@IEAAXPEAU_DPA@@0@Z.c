/*
 * XREFs of ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x180548CBC
 * Callers:
 *     ?OnQIUpdateEnumDone@CSFToolbar@@UEAAJPEAUMN_BKGDENUMDONEDATA@@@Z @ 0x180547230 (-OnQIUpdateEnumDone@CSFToolbar@@UEAAJPEAUMN_BKGDENUMDONEDATA@@@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180548960 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x18051B024 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x18051BB24 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x18054ACF0 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 */

void __fastcall CSFToolbar::_FilterAndMergeDPA(CSFToolbar *this, struct _DPA *a2, HDPA hdpaSrc)
{
  int v3; // ebp
  int v4; // edi
  __int64 v8; // r14
  LPVOID *v9; // r13
  int v10; // ebp
  int v11; // eax
  __int64 v12; // rdi
  int v13; // edx
  __int64 v14; // rax
  void (*v15)(void *, const struct _ITEMID_CHILD *); // [rsp+20h] [rbp-88h]
  __int64 v16; // [rsp+30h] [rbp-78h] BYREF
  __int64 v17[3]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v18; // [rsp+50h] [rbp-58h]

  v3 = *(_DWORD *)a2;
  v4 = 0;
  if ( *(int *)a2 > 0 )
  {
    v8 = 0LL;
    do
    {
      v9 = *(LPVOID **)(v8 + *((_QWORD *)a2 + 1));
      if ( (*(unsigned int (__fastcall **)(CSFToolbar *, LPVOID))(*(_QWORD *)this + 344LL))(this, *v9) )
      {
        OrderItem_Free(v9, 1);
        g_pfn_DPA_DeletePtr(a2, v4);
        --v3;
      }
      else
      {
        ++v4;
        v8 += 8LL;
      }
    }
    while ( v4 < v3 );
  }
  LODWORD(v16) = 0;
  memset_0(v17, 0, 0x30uLL);
  v10 = *((_DWORD *)this + 65) + 1;
  v11 = SendMessageW(*((HWND *)this + 30), 0x418u, 0LL, 0LL);
  v12 = *((_QWORD *)this + 27);
  v17[0] = v12;
  if ( v10 >= v11 )
    v10 = -1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  v13 = *((_DWORD *)this + 92);
  if ( (v13 & 0x800) != 0 )
    LODWORD(v16) = 1;
  else
    LODWORD(v16) = (v13 & 0x10200) == 0 ? 2 : 0;
  v14 = v18;
  if ( (v13 & 0x2000000) != 0 )
    v14 = 0x10000000LL;
  v18 = v14;
  if ( hdpaSrc )
    CSFToolbar::_SortDPA(this, hdpaSrc);
  if ( (*((_DWORD *)this + 92) & 0x200) == 0 )
    v10 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 352LL))(this);
  OrderList_Merge(a2, hdpaSrc, v10, (LPARAM)&v16, v15, this);
  SafeRelease<IUpdatableItemSet>(v17);
}
