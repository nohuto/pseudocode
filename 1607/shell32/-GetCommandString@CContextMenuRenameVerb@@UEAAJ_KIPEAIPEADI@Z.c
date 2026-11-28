/*
 * XREFs of ?GetCommandString@CContextMenuRenameVerb@@UEAAJ_KIPEAIPEADI@Z @ 0x1804F4580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuRenameVerb::GetCommandString(
        CContextMenuRenameVerb *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        PSTR pszDst,
        unsigned int cchBuf)
{
  __int64 v6; // rax

  v6 = *((unsigned int *)this + 34);
  if ( a2 != v6 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned int *, PSTR, unsigned int))(**((_QWORD **)this + 10) + 40LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a4,
             pszDst,
             cchBuf);
  if ( (_DWORD)a3 == 1 )
    return SHUnicodeToAnsi(*((PCWSTR *)this + 20), pszDst, cchBuf) == 0 ? 0x80004005 : 0;
  if ( a2 == v6 && (_DWORD)a3 == 5 )
    return StringCchCopyW(pszDst, cchBuf, *((char **)this + 20));
  else
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned int *, PSTR, unsigned int))(**((_QWORD **)this + 10) + 40LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a4,
             pszDst,
             cchBuf);
}
