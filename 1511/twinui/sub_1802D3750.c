/*
 * XREFs of sub_1802D3750 @ 0x1802D3750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F85D8 @ 0x1800F85D8 (sub_1800F85D8.c)
 *     sub_1800FA580 @ 0x1800FA580 (sub_1800FA580.c)
 *     sub_1800FA5D8 @ 0x1800FA5D8 (sub_1800FA5D8.c)
 *     sub_180100814 @ 0x180100814 (sub_180100814.c)
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_18055FFA0 @ 0x18055FFA0 (sub_18055FFA0.c)
 *     sub_18055FFDC @ 0x18055FFDC (sub_18055FFDC.c)
 *     sub_180560074 @ 0x180560074 (sub_180560074.c)
 *     sub_180571988 @ 0x180571988 (sub_180571988.c)
 *     sub_180571A24 @ 0x180571A24 (sub_180571A24.c)
 *     sub_180571A4C @ 0x180571A4C (sub_180571A4C.c)
 */

__int64 __fastcall sub_1802D3750(__int64 a1)
{
  const wchar_t *QuadPart; // r14
  OLECHAR *v3; // r15
  __int64 v4; // rcx
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  void *v8; // rcx
  __int64 v9; // rcx
  void *v10; // rdi
  const wchar_t *v11; // r8
  const wchar_t *v12; // r9
  LARGE_INTEGER v14; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h]
  __int64 v16; // [rsp+58h] [rbp-B0h]
  void *v17; // [rsp+60h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, const IID *, __int64 *); // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v19; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER v20; // [rsp+78h] [rbp-90h] BYREF
  __int64 v21; // [rsp+80h] [rbp-88h]
  __int64 v22; // [rsp+88h] [rbp-80h]
  OLECHAR *v23; // [rsp+90h] [rbp-78h] BYREF
  __int64 v24; // [rsp+98h] [rbp-70h]
  __int64 v25; // [rsp+A0h] [rbp-68h]
  __int64 v26; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-58h]
  __int64 v28; // [rsp+B8h] [rbp-50h]
  __int128 v29; // [rsp+C8h] [rbp-40h] BYREF
  int v30; // [rsp+D8h] [rbp-30h]
  _BYTE v31[16]; // [rsp+E8h] [rbp-20h] BYREF
  CHAR *v32; // [rsp+F8h] [rbp-10h]
  CHAR pszDst[72]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v34[6]; // [rsp+198h] [rbp+90h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806596B0);
  QuadPart = 0LL;
  v14.QuadPart = 0LL;
  v15 = 0LL;
  v3 = 0LL;
  v16 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v18 = 0LL;
  sub_180008184((__int64 *)&v18);
  v5 = sub_1800FA580(a1, &v18);
  if ( v5 >= 0 )
  {
    sub_1800F83FC(&v19, 0LL);
    v5 = sub_1800F8448((__int64)&v19, v18, 8u, (__int64)&unk_1806B6270, 4u);
    if ( v5 >= 0 )
    {
      v20.QuadPart = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      sub_1800C57DC((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      sub_1800C57DC((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      sub_1800C57DC((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      v6 = sub_1800FA5D8(a1, &v19, &v14, &v23, &v20, (_BYTE *)(a1 + 152));
      v3 = v23;
      v5 = v6;
      QuadPart = (const wchar_t *)v14.QuadPart;
      if ( v6 >= 0 )
      {
        if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD))sub_180571A24)((LARGE_INTEGER)v14.QuadPart) )
        {
          sub_1800C57DC(a1 + 160);
          *(_QWORD *)(a1 + 168) = -1LL;
          *(_QWORD *)(a1 + 176) = -1LL;
          v7 = sub_180571A4C(QuadPart, a1 + 160);
        }
        else
        {
          v8 = *(void **)(a1 + 160);
          v14.QuadPart = 0LL;
          v16 = 0LL;
          v15 = 0LL;
          if ( v8 )
            CoTaskMemFree(v8);
          *(_QWORD *)(a1 + 160) = QuadPart;
          *(_QWORD *)(a1 + 176) = -1LL;
          *(_QWORD *)(a1 + 168) = -1LL;
          sub_1800C57DC((__int64)&v14);
          v9 = *(_QWORD *)(a1 + 160);
          v15 = -1LL;
          v16 = -1LL;
          v7 = sub_180571988(v9, &v14);
          QuadPart = (const wchar_t *)v14.QuadPart;
        }
        v5 = v7;
        if ( v7 >= 0 )
        {
          v17 = 0LL;
          v29 = xmmword_18060DB80;
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          v30 = 10;
          sub_180008184((__int64 *)&v17);
          v5 = sub_1800F85D8(&v19, &v29, &stru_1805F5EB8, &v17);
          if ( v5 >= 0 )
          {
            v10 = v17;
            sub_1800C57DC((__int64)&v26);
            v27 = -1LL;
            v28 = -1LL;
            v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v10 + 40LL))(
                   v10,
                   2147844096LL,
                   &v26);
            if ( v5 >= 0 )
            {
              *(_BYTE *)(a1 + 153) = 0;
              sub_18055FFA0(v31);
              sub_180050ABC(v34);
              (**(void (__fastcall ***)(__int64, const IID *, __int64 *))a1)(a1, &iid, v34);
              if ( sub_180203DE4((const WCHAR **)(a1 + 40), (const WCHAR *)L"OpenNewWindow", -1) == 2 )
              {
                SHUnicodeToAnsi(*(PCWSTR *)(a1 + 40), pszDst, 64);
                v32 = pszDst;
              }
              v5 = sub_180560074(v31);
              if ( v5 == -2147023673 )
                v5 = 0;
              sub_18055FFDC(v31);
              if ( v5 >= 0 && *(_BYTE *)(a1 + 153) )
                v5 = sub_180100814(QuadPart, v3, v20.QuadPart);
            }
          }
          sub_1800C57DC((__int64)&v26);
          sub_180008184((__int64 *)&v17);
        }
      }
      sub_1800C57DC((__int64)&v20);
    }
    sub_1800F83B0(&v19);
  }
  if ( (qword_18075F640 & 8) != 0 )
  {
    v11 = (const wchar_t *)&pszDefault;
    v12 = (const wchar_t *)&pszDefault;
    if ( v3 )
      v12 = (const wchar_t *)v3;
    if ( QuadPart )
      v11 = QuadPart;
    sub_18013C814(v4, &stru_180659E40, v11, v12);
  }
  sub_180008184((__int64 *)&v18);
  sub_1800C57DC((__int64)&v23);
  sub_1800C57DC((__int64)&v14);
  return (unsigned int)v5;
}
