/*
 * XREFs of ?EnumSearches@CMyDocsFolder@@UEAAJPEAPEAUIEnumExtraSearch@@@Z @ 0x1802E0720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetFolder2@CMyDocsFolder@@AEAAJXZ @ 0x1802E0ED0 (-_GetFolder2@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::EnumSearches(CMyDocsFolder *this, struct IEnumExtraSearch **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CMyDocsFolder::_GetFolder2((CMyDocsFolder *)((char *)this - 8));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IEnumExtraSearch **))(**((_QWORD **)this + 5) + 112LL))(
             *((_QWORD *)this + 5),
             a2);
  return result;
}
