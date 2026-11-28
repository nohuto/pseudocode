/*
 * XREFs of ?_GetKeyForListViewColumn@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x180444C48
 * Callers:
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x18044591C (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CListViewHost::_GetKeyForListViewColumn(
        CListViewHost *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  __int64 v6; // rdi
  __int64 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v9[24]; // [rsp+24h] [rbp-64h] BYREF
  unsigned int v10; // [rsp+3Ch] [rbp-4Ch]

  memset_0(v9, 0, 0x34uLL);
  v6 = *((_QWORD *)this + 38);
  SecuritySet = 8;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, BOOL *))(*(_QWORD *)v6 + 488LL))(v6, a2, &SecuritySet);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 46) + 208LL))(
             *((_QWORD *)this + 46),
             0LL,
             v10,
             a3);
  return result;
}
