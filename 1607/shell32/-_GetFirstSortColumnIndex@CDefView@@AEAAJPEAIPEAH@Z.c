/*
 * XREFs of ?_GetFirstSortColumnIndex@CDefView@@AEAAJPEAIPEAH@Z @ 0x18015B61C
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18015B760 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x18015B6A0 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetFirstSortColumnIndex(CDefView *this, unsigned int *a2, int *a3)
{
  __int64 result; // rax
  struct SORTCOLUMN v7; // [rsp+30h] [rbp-38h] BYREF

  result = CDefView::GetFirstSortColumn((CDefView *)((char *)this + 400), &v7);
  if ( (int)result >= 0 )
  {
    *a3 = v7.direction;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, struct SORTCOLUMN *, unsigned int *))(**((_QWORD **)this + 163)
                                                                                           + 216LL))(
             *((_QWORD *)this + 163),
             1LL,
             &v7,
             a2);
  }
  return result;
}
