/*
 * XREFs of ?Reset@CACLMulti@@UEAAJXZ @ 0x180145E20
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x18014552C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x180077030 (DSA_GetItem.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1801469B0 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x180147220 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::Reset(CACLMulti *this)
{
  int *v1; // rax
  unsigned int v2; // edi
  __int64 (*v4)(void); // rax
  int v5; // eax
  _BYTE pitem[8]; // [rsp+20h] [rbp-38h] BYREF
  CACLIShellFolder *v8; // [rsp+28h] [rbp-30h]

  v1 = (int *)*((_QWORD *)this + 6);
  v2 = 0;
  if ( v1 )
  {
    *((_DWORD *)this + 11) = 0;
    if ( *v1 > 0 )
    {
      do
      {
        if ( DSA_GetItem(*((HDSA *)this + 6), *((_DWORD *)this + 11), pitem) && v8 )
        {
          v4 = *(__int64 (**)(void))(*(_QWORD *)v8 + 40LL);
          if ( (char *)v4 == (char *)CACLIShellFolder::Reset )
            v5 = CACLIShellFolder::Reset(v8);
          else
            v5 = v4();
          v2 = v5;
          if ( v5 < 0 )
          {
            CACLMulti::_FreeListItem(pitem, 0LL);
            g_pfn_DSA_DeleteItem(*((HDSA *)this + 6), *((_DWORD *)this + 11));
            --*((_DWORD *)this + 11);
          }
        }
        ++*((_DWORD *)this + 11);
      }
      while ( *((_DWORD *)this + 11) < **((_DWORD **)this + 6) );
    }
  }
  *((_DWORD *)this + 11) = 0;
  return v2;
}
