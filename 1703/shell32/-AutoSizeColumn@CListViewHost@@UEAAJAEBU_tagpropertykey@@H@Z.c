/*
 * XREFs of ?AutoSizeColumn@CListViewHost@@UEAAJAEBU_tagpropertykey@@H@Z @ 0x1803AD0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800CA674 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::AutoSizeColumn(CListViewHost *this, const struct _tagpropertykey *a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  unsigned int v5; // eax
  int v6; // [rsp+30h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 117)
                                                                                             + 216LL))(
             *((_QWORD *)this + 117),
             1LL,
             a2,
             &v6);
  if ( (int)result >= 0 )
  {
    v4 = **((_QWORD **)this + 100);
    v5 = CListViewHost::_ColumnOrderToIndex((HWND *)this - 9, v6);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(v4 + 576))(*((_QWORD *)this + 100), v5, 4294967294LL);
  }
  return result;
}
