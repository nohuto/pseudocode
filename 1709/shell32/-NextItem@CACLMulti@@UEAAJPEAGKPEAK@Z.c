/*
 * XREFs of ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z @ 0x180317CB0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x180087150 (DSA_GetItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::NextItem(CACLMulti *this, char *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v5; // r14
  unsigned int v8; // ebx
  _DWORD *v9; // rax
  LPVOID pv; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pitem[8]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v13; // [rsp+40h] [rbp-68h]
  __int64 v14; // [rsp+48h] [rbp-60h]
  _BYTE v15[8]; // [rsp+58h] [rbp-50h] BYREF

  v5 = a3;
  v8 = a2 != 0LL ? 1 : -2147467259;
  if ( a2 )
  {
    v9 = (_DWORD *)*((_QWORD *)this + 6);
    if ( v9 )
    {
      if ( *((_DWORD *)this + 11) < *v9 )
      {
        while ( 1 )
        {
          memset_0(pitem, 0, 0x20uLL);
          if ( DSA_GetItem(*((HDSA *)this + 6), *((_DWORD *)this + 11), pitem) )
            break;
LABEL_15:
          if ( ++*((_DWORD *)this + 11) >= **((_DWORD **)this + 6) )
            return v8;
        }
        if ( v14 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned int *))(*(_QWORD *)v14 + 56LL))(
                 v14,
                 a2,
                 (unsigned int)v5,
                 a4);
        }
        else if ( v13 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v13 + 24LL))(
                 v13,
                 1LL,
                 &pv,
                 v15);
          if ( v8 )
          {
LABEL_13:
            if ( (v8 & 0x80000000) != 0 )
              v8 = 1;
            goto LABEL_15;
          }
          StringCchCopyW(a2, v5, (char *)pv);
          if ( a4 )
            *a4 &= v8;
          CoTaskMemFree(pv);
        }
        if ( !v8 )
          return v8;
        goto LABEL_13;
      }
    }
  }
  return v8;
}
