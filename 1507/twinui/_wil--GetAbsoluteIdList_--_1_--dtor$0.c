/*
 * XREFs of _wil::GetAbsoluteIdList_::_1_::dtor$0 @ 0x1801E433C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x1801E2AC4 (--1-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@QEAA@XZ.c)
 */

void __fastcall wil::GetAbsoluteIdList_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>::~unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>(*(void ***)(a2 + 96));
  }
}
