/*
 * XREFs of ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x1800EB43C
 * Callers:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x1800EB554 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800EC71C (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800ED8B8 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CListViewHost::_SetColumnFormats(CListViewHost *this, __int64 a2, __int64 a3, int a4)
{
  int v6; // r14d
  unsigned int v7; // esi
  unsigned int ListViewColumnCount; // r12d
  __int64 v9; // rdi
  __int64 v10; // rdi
  unsigned int v11; // [rsp+20h] [rbp-60h]
  int v12; // [rsp+24h] [rbp-5Ch] BYREF
  int v13; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v14[13]; // [rsp+2Ch] [rbp-54h] BYREF
  _BYTE v15[24]; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0;
  v7 = 0;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( ListViewColumnCount )
  {
    do
    {
      v11 = CListViewHost::_ColumnOrderToIndex(this, v7);
      memset_0(v14, 0, sizeof(v14));
      v9 = *((_QWORD *)this + 38);
      v13 = 1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v9 + 488LL))(v9, v11, &v13) >= 0 )
      {
        if ( a4
          && (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**((_QWORD **)this + 46) + 208LL))(
               *((_QWORD *)this + 46),
               1LL,
               v7,
               v15) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *, int *))(**((_QWORD **)this + 46) + 144LL))(
            *((_QWORD *)this + 46),
            v15,
            &v12);
          v6 = v12 & 3;
        }
        if ( v6 != (v14[0] & 3) )
        {
          v10 = *((_QWORD *)this + 38);
          v14[0] = v6 | v14[0] & 0xFFFFFFFC;
          (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v10 + 496LL))(v10, v11, &v13);
        }
      }
      ++v7;
    }
    while ( v7 < ListViewColumnCount );
  }
}
