/*
 * XREFs of IListView_IsItemChecked @ 0x180519AD4
 * Callers:
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800E8D18 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8E90 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IListView_IsItemChecked(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  bool v3; // sf
  __int16 v4; // ax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( !a1
    || (v3 = (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64, int *))(*(_QWORD *)a1 + 152LL))(
               a1,
               a2,
               0xFFFFFFFFLL,
               61440LL,
               &v6) < 0,
        v4 = v6,
        v3) )
  {
    v4 = 0;
  }
  LOBYTE(v2) = (v4 & 0xF000) == 0x2000;
  return v2;
}
