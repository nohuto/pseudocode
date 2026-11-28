/*
 * XREFs of ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z @ 0x180441B50
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x1800CFC0C (IListView_GetItemCount.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::HitTestInsertMark(
        CListViewHost *this,
        const struct tagPOINT *a2,
        struct tagLCITEM *a3)
{
  __int64 v5; // rdi
  int Item; // ebx
  signed int v7; // ecx
  int ItemCount; // eax
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+24h] [rbp-44h]
  unsigned int v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+2Ch] [rbp-3Ch]

  *(_QWORD *)a3 = 0LL;
  v11 = 0;
  v13 = 0;
  *((_DWORD *)a3 + 2) = -1;
  v5 = *((_QWORD *)this + 29);
  v12 = -1;
  SecuritySet = 16;
  Item = (*(__int64 (__fastcall **)(__int64, const struct tagPOINT *, BOOL *))(*(_QWORD *)v5 + 976LL))(
           v5,
           a2,
           &SecuritySet);
  if ( Item >= 0 )
  {
    v7 = v12;
    if ( (v11 & 1) != 0 )
      v7 = ++v12;
    if ( v7 < 0 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      ItemCount = IListView_GetItemCount(*((_QWORD *)this + 29));
      if ( v12 != ItemCount )
      {
        Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v12, (struct IItem **)a3);
        if ( Item >= 0 )
          *((_DWORD *)a3 + 2) = v12;
      }
    }
  }
  return (unsigned int)Item;
}
