/*
 * XREFs of ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x1804468F8
 * Callers:
 *     ?SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180442AE0 (-SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800EC71C (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800ED8B8 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     IsFilteredByProperty @ 0x180112DC4 (IsFilteredByProperty.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CListViewHost::_UpdateFilterColumnUI(CListViewHost *this)
{
  unsigned int v2; // r14d
  unsigned int ListViewColumnCount; // r15d
  unsigned int v4; // r12d
  __int64 v5; // rdi
  unsigned int v6; // eax
  __int64 v7; // rdi
  int v8; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v9[13]; // [rsp+24h] [rbp-5Ch] BYREF
  struct _tagpropertykey v10; // [rsp+58h] [rbp-28h] BYREF

  v2 = 0;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( ListViewColumnCount )
  {
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 46) + 208LL))(
             *((_QWORD *)this + 46),
             1LL,
             v2,
             &v10) < 0 )
        goto LABEL_10;
      v4 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v2);
      memset_0(v9, 0, sizeof(v9));
      v5 = *((_QWORD *)this + 38);
      v8 = 1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v5 + 488LL))(v5, v4, &v8) < 0 )
        goto LABEL_10;
      if ( (unsigned int)IsFilteredByProperty(
                           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 34),
                           *((_QWORD *)this + 30),
                           &v10) )
      {
        if ( (v9[0] & 0x2000000) == 0 )
        {
          v6 = v9[0] | 0x2000000;
LABEL_9:
          v7 = *((_QWORD *)this + 38);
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
