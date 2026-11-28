/*
 * XREFs of sub_1803C08E0 @ 0x1803C08E0
 * Callers:
 *     sub_1803C0544 @ 0x1803C0544 (sub_1803C0544.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C08E0(__int64 a1, __int64 a2, unsigned int a3, LPVOID *a4, unsigned int *a5)
{
  unsigned int v6; // esi
  int v8; // ebx
  char v9; // r14
  __int64 v10; // rdi
  void *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-49h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-41h] BYREF
  __int64 v16; // [rsp+38h] [rbp-39h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v18[24]; // [rsp+58h] [rbp-19h] BYREF

  *a4 = 0LL;
  v16 = a1;
  v6 = a3;
  *a5 = a3;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v15);
  if ( v8 >= 0 )
  {
    v9 = 0;
    do
    {
      if ( v6 >= v15 || v9 )
        break;
      v13 = 0LL;
      sub_180008184(&v13);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
             a2,
             v6,
             &stru_1806C3FD0,
             &v13);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 24LL))(v13, v18);
        if ( v8 >= 0 )
        {
          pvar.vt = 0;
          v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)v16 + 104LL))(v16, v18, &pvar);
          if ( v8 >= 0 )
          {
            pv = 0LL;
            v10 = v13;
            CoTaskMemFree(0LL);
            v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)v10 + 176LL))(
                   v10,
                   &pvar,
                   0LL,
                   &pv);
            if ( v8 )
            {
              v11 = pv;
            }
            else
            {
              v11 = 0LL;
              *a4 = pv;
              v9 = 1;
              pv = 0LL;
              *a5 = v6 + 1;
            }
            CoTaskMemFree(v11);
          }
          PropVariantClear(&pvar);
        }
      }
      sub_180008184(&v13);
      ++v6;
    }
    while ( v8 >= 0 );
    if ( v8 >= 0 && !*a4 )
      return 1;
  }
  return (unsigned int)v8;
}
