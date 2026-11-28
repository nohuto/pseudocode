/*
 * XREFs of sub_1803C25EC @ 0x1803C25EC
 * Callers:
 *     sub_1803C1CD4 @ 0x1803C1CD4 (sub_1803C1CD4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_1803C1C8C @ 0x1803C1C8C (sub_1803C1C8C.c)
 *     sub_1803C2C88 @ 0x1803C2C88 (sub_1803C2C88.c)
 */

__int64 __fastcall sub_1803C25EC(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        unsigned int a4,
        __int64 a5,
        LPVOID *a6,
        __int64 a7,
        unsigned int *a8)
{
  unsigned int v8; // r14d
  __int64 *v9; // rdi
  int v10; // esi
  __int64 v11; // rax
  __int64 v12; // rdi
  char v13; // al
  void *v14; // rcx
  int v15; // eax
  LPVOID pv; // [rsp+30h] [rbp-71h] BYREF
  __int64 v18; // [rsp+38h] [rbp-69h] BYREF
  __int64 *v19; // [rsp+40h] [rbp-61h]
  unsigned int v20; // [rsp+48h] [rbp-59h] BYREF
  __int64 v21; // [rsp+50h] [rbp-51h]
  __int64 v22; // [rsp+58h] [rbp-49h]
  PROPVARIANT pvar; // [rsp+60h] [rbp-41h] BYREF
  __int128 v24; // [rsp+78h] [rbp-29h] BYREF
  int v25; // [rsp+88h] [rbp-19h]

  v8 = a4;
  v9 = a3;
  v19 = a3;
  v22 = a2;
  *a6 = 0LL;
  v21 = a1;
  *(_OWORD *)a7 = *(_OWORD *)&xmmword_18063D3F0;
  *(_DWORD *)(a7 + 16) = 0;
  if ( a8 )
    *a8 = a4;
  v10 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a3 + 24))(a3, &v20);
  if ( v10 >= 0 )
  {
    while ( v8 < v20 )
    {
      v11 = *v9;
      v18 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const IID *, __int64 *))(v11 + 32))(
              v9,
              v8,
              &stru_1806C3FD0,
              &v18);
      if ( v10 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 24LL))(v18, &v24) >= 0
          && !(unsigned int)sub_1802CCBAC((__int64)&v24, a5) )
        {
          pvar.vt = 0;
          v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v22 + 40LL))(
                  v22,
                  &v24,
                  &pvar);
          if ( v10 >= 0 )
          {
            v12 = v18;
            pv = 0LL;
            CoTaskMemFree(0LL);
            v10 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)v12 + 176LL))(
                    v12,
                    &pvar,
                    0LL,
                    &pv);
            if ( !v10 )
            {
              if ( (unsigned int)sub_1802CCBAC((__int64)&v24, (__int64)&xmmword_18063D1B0) )
                goto LABEL_18;
              v13 = sub_1803C1C8C((__int64)&v24, (__int64)&unk_180759210, 7uLL);
              v10 = sub_1803C2C88(v21, (_DWORD)pv, v18, (_DWORD)a6, v13 != 0 ? 3 : 1);
              if ( v10 )
              {
                v10 = 0;
LABEL_18:
                v14 = 0LL;
                *a6 = pv;
                pv = 0LL;
              }
              else
              {
                v14 = pv;
              }
              v15 = v25;
              *(_OWORD *)a7 = v24;
              *(_DWORD *)(a7 + 16) = v15;
              if ( a8 )
                *a8 = v8 + 1;
              CoTaskMemFree(v14);
              PropVariantClear(&pvar);
              sub_180008184(&v18);
              break;
            }
            CoTaskMemFree(pv);
          }
          PropVariantClear(&pvar);
        }
        v9 = v19;
      }
      sub_180008184(&v18);
      ++v8;
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    if ( !*a6 )
      return 1;
  }
  return (unsigned int)v10;
}
