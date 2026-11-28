/*
 * XREFs of sub_1802E8990 @ 0x1802E8990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005ACD8 @ 0x18005ACD8 (sub_18005ACD8.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_1802E8C44 @ 0x1802E8C44 (sub_1802E8C44.c)
 *     sub_1802E8C6C @ 0x1802E8C6C (sub_1802E8C6C.c)
 *     sub_1802E8FB4 @ 0x1802E8FB4 (sub_1802E8FB4.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_180551460 @ 0x180551460 (sub_180551460.c)
 *     sub_1805603F4 @ 0x1805603F4 (sub_1805603F4.c)
 *     sub_1805A109C @ 0x1805A109C (sub_1805A109C.c)
 *     sub_1805A138C @ 0x1805A138C (sub_1805A138C.c)
 *     sub_1805ABAD8 @ 0x1805ABAD8 (sub_1805ABAD8.c)
 */

__int64 __fastcall sub_1802E8990(__int64 a1)
{
  int v2; // esi
  void *v3; // rbx
  _WORD *v4; // rax
  bool v5; // zf
  int v6; // eax
  int v7; // ecx
  bool v8; // al
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  _BYTE v14[24]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  char v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF
  void *v19; // [rsp+98h] [rbp+38h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF

  v18 = 0LL;
  sub_180008184(&v18);
  v2 = sub_1802E8C44(a1 + 120, &stru_180612478, &v18);
  if ( v2 >= 0 )
  {
    sub_180550F30(v14, v18);
    v2 = sub_1805ABAD8(*(unsigned int *)(a1 + 136), v15);
    if ( v2 < 0 )
    {
LABEL_24:
      sub_1802D2AA0((__int64)v14);
      goto LABEL_25;
    }
    v3 = 0LL;
    v19 = 0LL;
    pv = 0LL;
    if ( (v17 & 1) != 0 )
    {
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
      if ( (int)sub_1805A109C(v18, &pv, &v19) < 0
        || (v4 = *(_WORD **)(a1 + 96)) != 0LL && *v4
        || (unsigned __int8)sub_18005ACD8(&v19) )
      {
        v3 = v19;
      }
      else
      {
        v3 = v19;
        sub_1800C58B0(a1 + 96, (__int64)v19, 0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    v5 = *(_DWORD *)(a1 + 136) == 14;
    v20 = 0LL;
    if ( v5 || *(_DWORD *)(a1 + 152) == 2 )
    {
      sub_180008184(&v20);
      if ( (int)sub_180551460(v14, &v20) >= 0 )
      {
        if ( (unsigned __int8)sub_1805603F4(v20) )
        {
          v2 = sub_1802E8C6C(a1, L"opennewwindow", v20);
LABEL_23:
          sub_180008184(&v20);
          CoTaskMemFree(v3);
          CoTaskMemFree(pv);
          goto LABEL_24;
        }
      }
    }
    v6 = sub_1805A138C(v18);
    v7 = *(_DWORD *)(a1 + 136);
    v8 = v6 >= 0;
    if ( v7 != 1 || v8 )
    {
      v9 = v16;
      v19 = 0LL;
      if ( v8 )
      {
LABEL_21:
        v12 = v18;
LABEL_22:
        v2 = sub_1802E8C6C(a1, v9, v12);
        sub_180008184((__int64 *)&v19);
        goto LABEL_23;
      }
    }
    else
    {
      v9 = 0LL;
      v19 = 0LL;
    }
    if ( v7 != 28 )
    {
      sub_180008184((__int64 *)&v19);
      v11 = sub_1802E8FB4(v10, v18, &v19);
      v12 = (__int64)v19;
      if ( v11 >= 0 )
        goto LABEL_22;
    }
    goto LABEL_21;
  }
LABEL_25:
  sub_180008184(&v18);
  return (unsigned int)v2;
}
