/*
 * XREFs of sub_18057AA00 @ 0x18057AA00
 * Callers:
 *     sub_180252CC8 @ 0x180252CC8 (sub_180252CC8.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 *     sub_180579278 @ 0x180579278 (sub_180579278.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057ACA8 @ 0x18057ACA8 (sub_18057ACA8.c)
 */

__int64 __fastcall sub_18057AA00(unsigned int a1, __int64 *a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // r14
  __int64 v11; // rax
  int v12; // eax
  const wchar_t *v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  const wchar_t *v17; // rax
  int v18; // eax
  const wchar_t *v19; // rax
  const wchar_t *v20; // rax
  __int64 v22; // [rsp+20h] [rbp-59h] BYREF
  __int64 v23; // [rsp+28h] [rbp-51h]
  __int64 v24; // [rsp+30h] [rbp-49h]
  wchar_t *v25; // [rsp+38h] [rbp-41h] BYREF
  __int64 v26; // [rsp+40h] [rbp-39h]
  __int64 v27; // [rsp+48h] [rbp-31h]
  __int64 v28; // [rsp+50h] [rbp-29h] BYREF
  __int64 v29; // [rsp+58h] [rbp-21h]
  __int64 v30; // [rsp+60h] [rbp-19h]
  __int64 v31; // [rsp+68h] [rbp-11h] BYREF
  __int64 v32; // [rsp+70h] [rbp-9h]
  __int64 v33; // [rsp+78h] [rbp-1h]
  __int128 v34; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, void *, __int128 *))(*a2 + 112))(a2, &unk_18063D8D8, &v34);
  if ( v6 == -2147023728 )
  {
    v6 = 0;
    v34 = xmmword_1806AA0A8;
  }
  if ( v6 >= 0 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    sub_1800C57DC((__int64)&v22);
    v7 = *a2;
    v23 = -1LL;
    v24 = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64 *))(v7 + 136))(a2, &unk_18063D8F0, &v22);
    if ( v6 < 0 )
    {
LABEL_28:
      sub_1800C57DC((__int64)&v22);
      return (unsigned int)v6;
    }
    v25 = 0LL;
    v8 = v34 - 0x4DBCD3A012B1697ELL;
    v26 = 0LL;
    v27 = 0LL;
    if ( (_QWORD)v34 == 0x4DBCD3A012B1697ELL )
      v8 = *((_QWORD *)&v34 + 1) - 0x4D933F4AF6CC68B5LL;
    if ( !v8 )
      goto LABEL_11;
    v9 = v34 - 0x41CA1AC47E0522FCLL;
    if ( (_QWORD)v34 == 0x41CA1AC47E0522FCLL )
      v9 = *((_QWORD *)&v34 + 1) - 0x419C7A411036D0AFLL;
    v10 = 0;
    if ( !v9 )
LABEL_11:
      v10 = 1;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    sub_1800C57DC((__int64)&v28);
    v11 = *a2;
    v29 = -1LL;
    v30 = -1LL;
    v12 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v11 + 136))(a2, &xmmword_18063D8C0, &v28);
    v6 = v12;
    if ( v10 )
    {
      if ( v12 == -2147023728 )
      {
        v13 = (const wchar_t *)sub_18057ACA8(a1, 0LL);
        v14 = sub_1800C5F00(&v25, v13, v22);
LABEL_24:
        v6 = v14;
LABEL_25:
        if ( v6 >= 0 )
        {
          *a3 = v25;
          v25 = 0LL;
          v27 = 0LL;
          v26 = 0LL;
        }
        goto LABEL_27;
      }
LABEL_22:
      if ( v12 < 0 )
      {
LABEL_27:
        sub_1800C57DC((__int64)&v28);
        sub_1800C57DC((__int64)&v25);
        goto LABEL_28;
      }
      v20 = (const wchar_t *)sub_18057ACA8(a1, 2LL);
      v14 = sub_1800C5F00(&v25, v20, v22, v28);
      goto LABEL_24;
    }
    if ( v12 != -2147023728 )
      goto LABEL_22;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    sub_1800C57DC((__int64)&v31);
    v15 = *a2;
    v32 = -1LL;
    v33 = -1LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64 *))(v15 + 136))(a2, &unk_18063D8A8, &v31);
    v6 = v16;
    if ( v16 == -2147023728 )
    {
      v17 = (const wchar_t *)sub_18057ACA8(a1, 0LL);
      v18 = sub_1800C5F00(&v25, v17, v22);
    }
    else
    {
      if ( v16 < 0 )
      {
LABEL_21:
        sub_1800C57DC((__int64)&v31);
        goto LABEL_25;
      }
      v19 = (const wchar_t *)sub_18057ACA8(a1, 1LL);
      v18 = sub_1800C5F00(&v25, v19, v22, v31);
    }
    v6 = v18;
    goto LABEL_21;
  }
  return (unsigned int)v6;
}
