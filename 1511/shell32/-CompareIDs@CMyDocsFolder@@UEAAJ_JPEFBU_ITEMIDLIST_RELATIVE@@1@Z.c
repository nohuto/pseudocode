/*
 * XREFs of ?CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803C3F70
 * Callers:
 *     <none>
 * Callees:
 *     SHCompareIDs @ 0x1800FBF40 (SHCompareIDs.c)
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x1803C4A18 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::CompareIDs(
        CMyDocsFolder *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  __int64 result; // rax

  result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
  if ( (int)result >= 0 )
    return SHCompareIDs(*((_QWORD *)this + 4), a2, (unsigned __int16 *)a3, (unsigned __int16 *)a4, 0LL);
  return result;
}
