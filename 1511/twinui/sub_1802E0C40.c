/*
 * XREFs of sub_1802E0C40 @ 0x1802E0C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801F4734 @ 0x1801F4734 (sub_1801F4734.c)
 *     sub_1802158E8 @ 0x1802158E8 (sub_1802158E8.c)
 *     sub_1802252B4 @ 0x1802252B4 (sub_1802252B4.c)
 *     sub_1802E0108 @ 0x1802E0108 (sub_1802E0108.c)
 *     sub_1802E0F6C @ 0x1802E0F6C (sub_1802E0F6C.c)
 *     sub_1802E11C0 @ 0x1802E11C0 (sub_1802E11C0.c)
 *     sub_1802E12C8 @ 0x1802E12C8 (sub_1802E12C8.c)
 */

__int64 __fastcall sub_1802E0C40(
        __int64 a1,
        __int64 a2,
        int *a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, __int64 *),
        LPWSTR *ppwsz)
{
  LPWSTR *v5; // r12
  __int64 v8; // rdi
  __int64 *v9; // r15
  unsigned __int64 v10; // r14
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // edx
  __int64 v19; // r8
  unsigned __int64 v20; // rdx
  __int64 *v21; // rcx
  __int64 *v22; // rdi
  __int64 v24; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v25; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-40h]
  __int64 v27; // [rsp+48h] [rbp-38h]
  __int64 v28; // [rsp+50h] [rbp-30h]
  __int128 v29; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+58h] BYREF

  v5 = ppwsz;
  *ppwsz = 0LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065ADE0);
  v32 = 0LL;
  v8 = 0LL;
  v25 = 0LL;
  v9 = 0LL;
  v26 = 0LL;
  v10 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( a4 )
  {
    v29 = 0uLL;
    pv[0] = 0LL;
    pv[1] = 0LL;
    v24 = 0LL;
    sub_180008184(&v24);
    v11 = (**a4)(a4, &stru_180612478, &v24);
    if ( v11 >= 0 )
    {
      v11 = sub_1802E0F6C(v12, v24, 0LL, &v29);
      if ( v11 >= 0 )
      {
        v13 = *((_QWORD *)&v29 + 1);
        v11 = 0;
        LOBYTE(ppwsz) = 0;
        if ( *((_QWORD *)&v29 + 1) > 1uLL )
        {
          pv[0] = 0LL;
          v13 = *((_QWORD *)&v29 + 1) >> 1;
          if ( is_mul_ok(*((_QWORD *)&v29 + 1) >> 1, 0x20uLL) )
          {
            v11 = sub_18011FF84(
                    (IMalloc *)pv,
                    ((*((_QWORD *)&v29 + 1) >> 1) * (unsigned __int128)0x20u) >> 64,
                    0LL,
                    32LL * (*((_QWORD *)&v29 + 1) >> 1),
                    pv);
            if ( v11 >= 0 )
            {
              sub_1802E0108((__int64)&v29, (__int64)&ppwsz, 0LL, *((unsigned __int64 *)&v29 + 1));
              CoTaskMemFree(pv[0]);
              pv[0] = 0LL;
            }
          }
          else
          {
            v11 = -2147024362;
          }
        }
        if ( v11 >= 0 )
        {
          v11 = sub_1802E12C8(v13, &v29, &v25);
          if ( v11 >= 0 )
          {
            sub_180008184(&v32);
            v15 = sub_1802E11C0(v14, &v25, &v32);
            v8 = v32;
            v11 = v15;
          }
          v9 = v25;
          v10 = v26;
        }
      }
    }
    sub_180008184(&v24);
    sub_1801E312C((__int64)&v29);
  }
  else
  {
    v11 = -2147467259;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A4C0);
  if ( v11 >= 0 )
  {
    v24 = 0LL;
    v11 = sub_1802158E8(&v32, &v24);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 24LL))(v24, a2);
      if ( v11 >= 0 )
      {
        ppwsz = 0LL;
        v17 = sub_18004C034(v16, 0);
        sub_1802252B4((int *)&v25, a3, v17, 100);
        *(float *)&v29 = (float)(int)v25;
        *((float *)&v29 + 1) = (float)SHIDWORD(v25);
        *((float *)&v29 + 2) = (float)((int)v26 - (int)v25);
        *((float *)&v29 + 3) = (float)(HIDWORD(v26) - HIDWORD(v25));
        sub_180008184((__int64 *)&ppwsz);
        v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, LPWSTR **))(*(_QWORD *)v8 + 64LL))(v8, &v29, &ppwsz);
        if ( v11 >= 0 )
        {
          v11 = sub_1801F4734((__int64)ppwsz, v18, v19);
          if ( v11 >= 0 )
          {
            v20 = 0LL;
            if ( v10 )
            {
              v21 = v9;
              while ( !*(_BYTE *)(*v21 + 64) )
              {
                ++v20;
                ++v21;
                if ( v20 >= v10 )
                  goto LABEL_30;
              }
              v11 = SHStrDupW(*(LPCWSTR *)(*v21 + 40), v5);
            }
          }
        }
LABEL_30:
        sub_180008184((__int64 *)&ppwsz);
      }
    }
    sub_180008184(&v24);
  }
  if ( v9 )
  {
    if ( v10 )
    {
      v22 = v9;
      do
      {
        sub_180008184(v22++);
        --v10;
      }
      while ( v10 );
    }
    CoTaskMemFree(v9);
  }
  sub_180008184(&v32);
  return (unsigned int)v11;
}
