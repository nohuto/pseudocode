/*
 * XREFs of ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x1803B76E4
 * Callers:
 *     ?SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B3CD0 (-SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x18005CE20 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x18005EA20 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     IsFilteredByProperty @ 0x18007FD8C (IsFilteredByProperty.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_UpdateFilterColumnUI(CListViewHost *this)
{
  unsigned int v2; // edi
  unsigned int ListViewColumnCount; // esi
  unsigned int v4; // r14d
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // rcx
  int v8; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v9[13]; // [rsp+34h] [rbp-15h] BYREF
  struct _tagpropertykey v10; // [rsp+68h] [rbp+1Fh] BYREF

  v2 = 0;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( ListViewColumnCount )
  {
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 125) + 208LL))(
             *((_QWORD *)this + 125),
             1LL,
             v2,
             &v10) < 0 )
        goto LABEL_10;
      v4 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v2);
      memset_0(v9, 0, sizeof(v9));
      v5 = *((_QWORD *)this + 108);
      v8 = 1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v5 + 488LL))(v5, v4, &v8) < 0 )
        goto LABEL_10;
      if ( (unsigned int)IsFilteredByProperty(
                           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 104),
                           *((_QWORD *)this + 100),
                           &v10) )
      {
        if ( (v9[0] & 0x2000000) == 0 )
        {
          v6 = v9[0] | 0x2000000;
LABEL_9:
          v7 = *((_QWORD *)this + 108);
          v9[0] = v6;
          (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v7 + 496LL))(v7, v4, &v8);
        }
      }
      else if ( (v9[0] & 0x2000000) != 0 )
      {
        v6 = v9[0] & 0xFDFFFFFF;
        goto LABEL_9;
      }
LABEL_10:
      ++v2;
    }
    while ( v2 < ListViewColumnCount );
  }
}
