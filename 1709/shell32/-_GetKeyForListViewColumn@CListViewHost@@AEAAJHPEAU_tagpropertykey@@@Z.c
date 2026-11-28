/*
 * XREFs of ?_GetKeyForListViewColumn@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x1803B5F08
 * Callers:
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1803B6944 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetKeyForListViewColumn(
        CListViewHost *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  __int64 v6; // rcx
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[24]; // [rsp+34h] [rbp-54h] BYREF
  unsigned int v10; // [rsp+4Ch] [rbp-3Ch]

  memset_0(v9, 0, 0x34uLL);
  v6 = *((_QWORD *)this + 108);
  v8 = 8;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 488LL))(v6, a2, &v8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 125)
                                                                                       + 208LL))(
             *((_QWORD *)this + 125),
             0LL,
             v10,
             a3);
  return result;
}
