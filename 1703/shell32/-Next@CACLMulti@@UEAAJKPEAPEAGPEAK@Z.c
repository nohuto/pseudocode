/*
 * XREFs of ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x18031A030
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x1800BA680 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::Next(CACLMulti *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  unsigned int v8; // ebx
  _DWORD *v9; // rax
  int v10; // eax
  _BYTE pitem[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+38h] [rbp-50h]

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  v8 = a3 != 0LL ? 1 : -2147467259;
  if ( a3 )
  {
    v9 = (_DWORD *)*((_QWORD *)this + 6);
    if ( v9 )
    {
      if ( *((_DWORD *)this + 11) < *v9 )
      {
        do
        {
          if ( DSA_GetItem(*((HDSA *)this + 6), *((_DWORD *)this + 11), pitem) && v12 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **, unsigned int *))(*(_QWORD *)v12 + 24LL))(
                    v12,
                    1LL,
                    a3,
                    a4);
            v8 = v10;
            if ( !v10 )
              return v8;
            if ( v10 < 0 )
              v8 = 1;
          }
          ++*((_DWORD *)this + 11);
        }
        while ( *((_DWORD *)this + 11) < **((_DWORD **)this + 6) );
      }
    }
  }
  return v8;
}
