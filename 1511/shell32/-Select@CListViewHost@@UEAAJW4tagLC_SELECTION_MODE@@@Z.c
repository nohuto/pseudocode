/*
 * XREFs of ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x1804427A0
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x1800CFC0C (IListView_GetItemCount.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x1800ED364 (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     IListView_GetItemState @ 0x180519A5C (IListView_GetItemState.c)
 */

__int64 __fastcall CListViewHost::Select(__int64 a1, int a2)
{
  unsigned int v2; // r14d
  unsigned int v4; // r15d
  int v5; // edx
  int ItemCount; // r12d
  int ItemState; // eax
  unsigned int v8; // eax

  v2 = 0;
  v4 = -2147467259;
  if ( !a2 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 232) + 160LL))(
           *(_QWORD *)(a1 + 232),
           0xFFFFFFFFLL,
           0xFFFFFFFFLL,
           2LL,
           0);
    goto LABEL_9;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 232) + 160LL))(
           *(_QWORD *)(a1 + 232),
           0xFFFFFFFFLL,
           0xFFFFFFFFLL,
           2LL,
           2);
LABEL_9:
    v4 = v8;
    goto LABEL_10;
  }
  if ( v5 == 1 )
  {
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 232));
    if ( ItemCount > 0 )
    {
      do
      {
        ItemState = IListView_GetItemState(*(_QWORD *)(a1 + 232), v2);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**(_QWORD **)(a1 + 232) + 160LL))(
          *(_QWORD *)(a1 + 232),
          v2++,
          0xFFFFFFFFLL,
          2LL,
          ItemState ^ 2);
      }
      while ( (int)v2 < ItemCount );
    }
  }
LABEL_10:
  CListViewHost::_FocusOnSomething((CListViewHost *)(a1 - 72));
  return v4;
}
