/*
 * XREFs of ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x1800C8EB4
 * Callers:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x1800C8E04 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 * Callees:
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800CA674 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800CC468 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_SetColumnFormats(CListViewHost *this, __int64 a2, __int64 a3, int a4)
{
  int v6; // edi
  unsigned int v7; // ebx
  unsigned int ListViewColumnCount; // r14d
  unsigned int v9; // r12d
  __int64 v10; // rcx
  int v11; // [rsp+30h] [rbp-29h] BYREF
  int v12; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v13[13]; // [rsp+3Ch] [rbp-1Dh] BYREF
  _BYTE v14[24]; // [rsp+70h] [rbp+17h] BYREF

  v6 = 0;
  v7 = 0;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( ListViewColumnCount )
  {
    do
    {
      v9 = CListViewHost::_ColumnOrderToIndex(this, v7);
      memset_0(v13, 0, sizeof(v13));
      v10 = *((_QWORD *)this + 109);
      v12 = 1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v10 + 488LL))(v10, v9, &v12) >= 0 )
      {
        if ( a4
          && (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**((_QWORD **)this + 126) + 208LL))(
               *((_QWORD *)this + 126),
               1LL,
               v7,
               v14) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *, int *))(**((_QWORD **)this + 126) + 144LL))(
            *((_QWORD *)this + 126),
            v14,
            &v11);
          v6 = v11 & 3;
        }
        if ( v6 != (v13[0] & 3) )
        {
          v13[0] = v6 | v13[0] & 0xFFFFFFFC;
          (*(void (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 109) + 496LL))(
            *((_QWORD *)this + 109),
            v9,
            &v12);
        }
      }
      ++v7;
    }
    while ( v7 < ListViewColumnCount );
  }
}
