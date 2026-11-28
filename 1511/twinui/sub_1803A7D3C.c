/*
 * XREFs of sub_1803A7D3C @ 0x1803A7D3C
 * Callers:
 *     sub_1803A7F74 @ 0x1803A7F74 (sub_1803A7F74.c)
 *     sub_1803A80D4 @ 0x1803A80D4 (sub_1803A80D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036354C @ 0x18036354C (sub_18036354C.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 */

__int64 __fastcall sub_1803A7D3C(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8)
{
  __int64 *v8; // r15
  __int64 v13; // rax
  int v14; // ebx
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v18; // [rsp+58h] [rbp-29h] BYREF
  __int64 v19; // [rsp+60h] [rbp-21h] BYREF
  __int64 v20; // [rsp+68h] [rbp-19h] BYREF
  __int64 v21; // [rsp+70h] [rbp-11h] BYREF
  __int64 v22; // [rsp+78h] [rbp-9h] BYREF
  __int64 v23; // [rsp+80h] [rbp-1h]
  __int64 v24; // [rsp+88h] [rbp+7h]
  unsigned int v25; // [rsp+D0h] [rbp+4Fh] BYREF

  v8 = a8;
  v19 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  *a8 = 0LL;
  v13 = *a2;
  v25 = 0;
  LODWORD(a8) = 0;
  v14 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v13 + 48))(a2, &v25);
  if ( v14 >= 0 )
  {
    sub_180008184(&v18);
    v14 = sub_18036354C(&v18);
    if ( v14 >= 0 )
    {
      v20 = 0LL;
      sub_180008184(&v20);
      v14 = (*(__int64 (__fastcall **)(__int64 *, const IID *, __int64 *))(*a2 + 32))(a2, &stru_1805F5EB8, &v20);
      if ( v14 >= 0 )
        sub_1803847E8(&v20, &v21);
      sub_180008184(&v20);
      if ( v14 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(*a2 + 80))(a2, &a8);
        if ( v14 >= 0 )
        {
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          sub_1800C57DC((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          (*(void (__fastcall **)(__int64 *, __int64 *))(*a2 + 56))(a2, &v22);
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64))(*(_QWORD *)v18 + 24LL))(
                  v18,
                  *(_QWORD *)(a1 + 416),
                  2LL,
                  v25,
                  (_DWORD)a8,
                  *(_DWORD *)(a3 + 24),
                  *(_DWORD *)(a3 + 40),
                  *(_DWORD *)(a3 + 24),
                  v22,
                  v21);
          sub_1800C57DC((__int64)&v22);
          if ( v14 >= 0 )
          {
            v15 = v18;
            sub_180008184(&v19);
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v15 + 40LL))(
                    v15,
                    a4,
                    a7,
                    a6,
                    a5,
                    &v19);
            if ( v14 >= 0 )
            {
              v16 = v19;
              v19 = 0LL;
              *v8 = v16;
            }
          }
        }
      }
    }
  }
  sub_180008184(&v21);
  sub_180008184(&v18);
  sub_180008184(&v19);
  return (unsigned int)v14;
}
