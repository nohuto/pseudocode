/*
 * XREFs of sub_1804BBC5C @ 0x1804BBC5C
 * Callers:
 *     sub_1804B9DA0 @ 0x1804B9DA0 (sub_1804B9DA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A1824 @ 0x1804A1824 (sub_1804A1824.c)
 *     sub_1804BA38C @ 0x1804BA38C (sub_1804BA38C.c)
 *     sub_1804BC24C @ 0x1804BC24C (sub_1804BC24C.c)
 */

__int64 __fastcall sub_1804BBC5C(__int64 a1, const WCHAR *a2, _QWORD *a3, __int64 *a4)
{
  int v8; // ebx
  LPVOID v9; // rdi
  __int64 v10; // rax
  char *v11; // rax
  int v12; // edx
  int v13; // r8d
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  void *v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v8 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4096LL);
    if ( v8 >= 0 )
    {
      v16 = 0LL;
      sub_180008184((__int64 *)&v16);
      v8 = SHCreateItemInKnownFolder(&kfid, 0x4000u, a2, &stru_180612478, &v16);
      if ( v8 >= 0 )
      {
        v18 = 0LL;
        v9 = ppv;
        sub_180008184(&v18);
        v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64 *))(*(_QWORD *)v9 + 96LL))(v9, 1LL, v16, &v18);
        if ( v8 >= 0 )
        {
          v17[0] = 0LL;
          v8 = sub_1804A1824(&v18, v17);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v17[0] + 24LL))(v17[0], a3);
            if ( v8 >= 0 )
            {
              v15 = 0LL;
              sub_180008184(&v15);
              v8 = sub_1800D330C((_QWORD *)(*(_QWORD *)(a1 + 224) + 16LL), (__int64)&stru_18061F8B0, &v15);
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 144LL))(v18, v15);
                if ( v8 >= 0 )
                {
                  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 272LL))(v18);
                  if ( v8 >= 0 )
                  {
                    v10 = v18;
                    v18 = 0LL;
                    *a4 = v10;
                  }
                }
              }
              sub_180008184(&v15);
            }
          }
          sub_180008184(v17);
        }
        sub_180008184(&v18);
      }
      sub_180008184((__int64 *)&v16);
    }
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 1) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    v11 = sub_1804BA38C(*(_QWORD *)(a1 + 224));
    sub_1804BC24C(*((_QWORD *)RequestContext + 12), v12, v13, a1, v8, (__int64)v11, *a3);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v8;
}
