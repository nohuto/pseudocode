/*
 * XREFs of ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x180145ED0
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x18014552C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x180077030 (DSA_GetItem.c)
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x180146730 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x180146F20 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::Next(CACLMulti *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  unsigned int v5; // ebx
  _DWORD *v8; // rax
  __int64 (__fastcall *v9)(CACLMRU *__hidden, unsigned int, unsigned __int16 **, unsigned int *); // rax
  int v10; // eax
  _BYTE pitem[8]; // [rsp+30h] [rbp-58h] BYREF
  CACLIShellFolder *v13; // [rsp+38h] [rbp-50h]

  v5 = 1;
  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a3 )
  {
    v8 = (_DWORD *)*((_QWORD *)this + 6);
    if ( v8 && *((_DWORD *)this + 11) < *v8 )
    {
      do
      {
        if ( DSA_GetItem(*((HDSA *)this + 6), *((_DWORD *)this + 11), pitem) && v13 )
        {
          v9 = *(__int64 (__fastcall **)(CACLMRU *__hidden, unsigned int, unsigned __int16 **, unsigned int *))(*(_QWORD *)v13 + 24LL);
          if ( v9 == CACLIShellFolder::Next )
          {
            v10 = CACLIShellFolder::Next(v13, 1u, a3, a4);
          }
          else if ( v9 == CACLMRU::Next )
          {
            v10 = CACLMRU::Next(v13, 1u, a3, a4);
          }
          else
          {
            v10 = v9(v13, 1u, a3, a4);
          }
          v5 = v10;
          if ( !v10 )
            return v5;
          if ( v10 < 0 )
            v5 = 1;
        }
        ++*((_DWORD *)this + 11);
      }
      while ( *((_DWORD *)this + 11) < **((_DWORD **)this + 6) );
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
