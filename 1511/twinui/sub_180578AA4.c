/*
 * XREFs of sub_180578AA4 @ 0x180578AA4
 * Callers:
 *     sub_18026A9AC @ 0x18026A9AC (sub_18026A9AC.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180548F4C @ 0x180548F4C (sub_180548F4C.c)
 *     sub_1805772D0 @ 0x1805772D0 (sub_1805772D0.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 *     sub_1805788D0 @ 0x1805788D0 (sub_1805788D0.c)
 *     sub_180578CEC @ 0x180578CEC (sub_180578CEC.c)
 *     sub_180579690 @ 0x180579690 (sub_180579690.c)
 *     sub_18057975C @ 0x18057975C (sub_18057975C.c)
 *     sub_1805797EC @ 0x1805797EC (sub_1805797EC.c)
 *     sub_180579874 @ 0x180579874 (sub_180579874.c)
 *     sub_180579BF0 @ 0x180579BF0 (sub_180579BF0.c)
 */

__int64 __fastcall sub_180578AA4(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  int v2; // ebx
  unsigned int v3; // r8d
  PCWSTR v4; // rsi
  __int64 v5; // rax
  __int64 v6; // r9
  volatile signed __int32 *v7; // rdx
  __int64 v8; // rcx
  unsigned __int32 v9; // eax
  PCWSTR pszMore; // [rsp+30h] [rbp-49h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h]
  __int64 v13; // [rsp+40h] [rbp-39h]
  __int64 v14; // [rsp+48h] [rbp-31h] BYREF
  __int64 v15; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+58h] [rbp-21h]
  __int64 v17; // [rsp+60h] [rbp-19h] BYREF
  __int64 v18; // [rsp+68h] [rbp-11h]
  __int64 v19; // [rsp+70h] [rbp-9h]
  __int64 v20; // [rsp+78h] [rbp-1h] BYREF
  __int64 v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  int v23[2]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v24; // [rsp+98h] [rbp+1Fh]
  __int64 v25; // [rsp+A0h] [rbp+27h]
  char v26; // [rsp+E8h] [rbp+6Fh]
  int v27; // [rsp+F0h] [rbp+77h] BYREF

  *(_QWORD *)v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  sub_1800C57DC((__int64)v23);
  v24 = -1LL;
  v25 = -1LL;
  v2 = sub_1805788D0(v23);
  if ( v2 >= 0 )
  {
    pszMore = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    sub_1800C57DC((__int64)&pszMore);
    v12 = -1LL;
    v13 = -1LL;
    v2 = sub_1805778A8(*(__int64 *)v23, a1, v3, (LPWSTR *)&pszMore, &v27);
    if ( v2 < 0 )
      goto LABEL_22;
    if ( v27 != 1 && (v27 <= 2 || v27 > 4 && v27 != 8) || !(unsigned __int8)sub_180579BF0((unsigned int)v27, a1) )
      goto LABEL_23;
    v4 = pszMore;
    v2 = sub_1805797EC(pszMore);
    if ( v2 < 0 )
      goto LABEL_22;
    if ( !v26 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      sub_1800C57DC((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      v2 = sub_180579690(a1, &v17);
      if ( v2 >= 0 )
      {
        v5 = 0LL;
        v20 = 0LL;
        v6 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        if ( v27 == 1 )
        {
          sub_1800C57DC((__int64)&v14);
          v15 = -1LL;
          v16 = -1LL;
          sub_180578CEC(a1, &v14);
          sub_1800C57DC((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          sub_18057975C(a1, &v20);
          v6 = v14;
          a1 = 0LL;
          v5 = v20;
        }
        v2 = sub_180579874(a1, v4, v17, v6, v5);
        if ( v2 >= 0 )
        {
          v9 = _InterlockedIncrement(dword_18076284C);
          if ( v9 == 1 || v9 >= 0x3E8 )
            sub_1805772D0(v8, v7);
          v4 = pszMore;
        }
        sub_1800C57DC((__int64)&v20);
        sub_1800C57DC((__int64)&v14);
      }
      sub_1800C57DC((__int64)&v17);
    }
    if ( v2 < 0 )
    {
LABEL_22:
      v2 = 0;
    }
    else
    {
      sub_180548F4C((__int64)&unk_1806A5F98, 2u, (__int64)v4, 10000);
      sub_180548F4C((__int64)&unk_1806A5F98, 0, (__int64)v4, 0);
    }
LABEL_23:
    sub_1800C57DC((__int64)&pszMore);
  }
  sub_1800C57DC((__int64)v23);
  return (unsigned int)v2;
}
