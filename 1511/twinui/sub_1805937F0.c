/*
 * XREFs of sub_1805937F0 @ 0x1805937F0
 * Callers:
 *     sub_180593E10 @ 0x180593E10 (sub_180593E10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180547FE4 @ 0x180547FE4 (sub_180547FE4.c)
 *     sub_1805934CC @ 0x1805934CC (sub_1805934CC.c)
 */

void __fastcall sub_1805937F0(int *a1, __int64 a2)
{
  int v3; // eax
  PSID *v4; // rdi
  BOOL v5; // ebx
  LPVOID v6; // rsi
  const WCHAR *v7; // rcx
  bool v8; // zf
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  __int64 v11; // rax
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14[3]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID *p_pv; // [rsp+70h] [rbp-98h] BYREF
  LPWSTR StringSid; // [rsp+78h] [rbp-90h] BYREF
  char v17; // [rsp+80h] [rbp-88h]
  __int16 v18; // [rsp+88h] [rbp-80h] BYREF
  int v19; // [rsp+90h] [rbp-78h]
  __int16 v20; // [rsp+A0h] [rbp-68h]
  int v21; // [rsp+A8h] [rbp-60h]
  __int16 v22; // [rsp+B8h] [rbp-50h]
  int v23; // [rsp+C0h] [rbp-48h]
  __int16 v24; // [rsp+D0h] [rbp-38h]
  int v25; // [rsp+D8h] [rbp-30h]
  __int16 v26; // [rsp+E8h] [rbp-20h]
  int v27; // [rsp+F0h] [rbp-18h]
  __int16 v28; // [rsp+100h] [rbp-8h]
  const WCHAR *v29; // [rsp+108h] [rbp+0h]
  __int16 v30; // [rsp+118h] [rbp+10h]
  int v31; // [rsp+120h] [rbp+18h]
  __int16 v32; // [rsp+130h] [rbp+28h]
  int v33; // [rsp+138h] [rbp+30h]
  __int16 v34; // [rsp+148h] [rbp+40h]
  const WCHAR *v35; // [rsp+150h] [rbp+48h]
  __int16 v36; // [rsp+160h] [rbp+58h]
  const WCHAR *v37; // [rsp+168h] [rbp+60h]
  wchar_t Buffer[264]; // [rsp+178h] [rbp+70h] BYREF

  pv = 0LL;
  v3 = sub_1805934CC((__int64)&pv, a2);
  v4 = (PSID *)pv;
  if ( v3 >= 0 )
  {
    pv = 0LL;
    p_pv = &pv;
    StringSid = 0LL;
    v17 = 1;
    v5 = ConvertSidToStringSidW(*v4, &StringSid);
    sub_180547FE4((__int64)&p_pv);
    if ( v5 )
    {
      sub_18005C208(Buffer, 260LL, L"OneDrive!%s!Personal", pv);
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      if ( CoCreateInstance(&stru_1806A6FB8, 0LL, 1u, &stru_1806DAD58, &ppv) >= 0 )
      {
        v6 = ppv;
        v14[0] = 0LL;
        sub_180008184(v14);
        if ( (*(int (__fastcall **)(LPVOID, wchar_t *, void *, __int64 *))(*(_QWORD *)v6 + 40LL))(
               v6,
               Buffer,
               &unk_1806DAD68,
               v14) >= 0 )
        {
          v19 = *a1;
          v7 = &pszDefault;
          v21 = a1[1];
          v23 = a1[2];
          v25 = a1[4];
          v8 = *((_QWORD *)a1 + 3) == 0LL;
          v27 = HIDWORD(*((_QWORD *)a1 + 2));
          v9 = &pszDefault;
          if ( !v8 )
            v9 = (const WCHAR *)*((_QWORD *)a1 + 3);
          v8 = *((_QWORD *)a1 + 8) == 0LL;
          v29 = v9;
          v31 = a1[14];
          v33 = a1[15];
          v10 = &pszDefault;
          if ( !v8 )
            v10 = (const WCHAR *)*((_QWORD *)a1 + 8);
          v8 = *((_QWORD *)a1 + 12) == 0LL;
          v18 = 19;
          if ( !v8 )
            v7 = (const WCHAR *)*((_QWORD *)a1 + 12);
          v37 = v7;
          v20 = 19;
          v22 = 19;
          v24 = 19;
          v26 = 19;
          v28 = 31;
          v30 = 19;
          v32 = 19;
          v34 = 31;
          v35 = v10;
          v36 = 31;
          v11 = *(_QWORD *)v14[0];
          v14[2] = 51027LL;
          v14[1] = 0LL;
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, int, __int16 *))(v11 + 24))(
            v14[0],
            51027LL,
            0LL,
            0LL,
            0LL,
            0LL,
            10,
            &v18);
        }
        sub_180008184(v14);
      }
      sub_180008184((__int64 *)&ppv);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( v4 )
    operator delete(v4);
}
