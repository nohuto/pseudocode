/*
 * XREFs of ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z @ 0x1802E1460
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti::NextItem(CACLMulti *this, char *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // r12
  unsigned int v5; // ebx
  _DWORD *v9; // rax
  int v10; // edx
  struct _DSA *v11; // rcx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  __int64 pitem; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]
  __int64 v16; // [rsp+38h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-28h]
  _BYTE v18[8]; // [rsp+48h] [rbp-20h] BYREF

  v4 = a3;
  v5 = 1;
  if ( !a2 )
    return (unsigned int)-2147467259;
  v9 = (_DWORD *)*((_QWORD *)this + 6);
  if ( v9 && *((_DWORD *)this + 11) < *v9 )
  {
    while ( 1 )
    {
      v10 = *((_DWORD *)this + 11);
      v11 = (struct _DSA *)*((_QWORD *)this + 6);
      pitem = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      if ( DSA_GetItem(v11, v10, &pitem) )
        break;
LABEL_16:
      if ( ++*((_DWORD *)this + 11) >= **((_DWORD **)this + 6) )
        return v5;
    }
    if ( v16 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned int *))(*(_QWORD *)v16 + 56LL))(
             v16,
             a2,
             (unsigned int)v4,
             a4);
    }
    else if ( v15 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v15 + 24LL))(v15, 1LL, &pv, v18);
      if ( v5 )
      {
LABEL_14:
        if ( (v5 & 0x80000000) != 0 )
          v5 = 1;
        goto LABEL_16;
      }
      StringCchCopyW(a2, v4, (char *)pv);
      if ( a4 )
        *a4 = 0;
      CoTaskMemFree(pv);
    }
    if ( !v5 )
      return v5;
    goto LABEL_14;
  }
  return v5;
}
