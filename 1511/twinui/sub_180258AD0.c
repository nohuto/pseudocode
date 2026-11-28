/*
 * XREFs of sub_180258AD0 @ 0x180258AD0
 * Callers:
 *     sub_180259100 @ 0x180259100 (sub_180259100.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801369A0 @ 0x1801369A0 (sub_1801369A0.c)
 *     sub_180253474 @ 0x180253474 (sub_180253474.c)
 *     sub_1802547BC @ 0x1802547BC (sub_1802547BC.c)
 *     sub_180255B18 @ 0x180255B18 (sub_180255B18.c)
 *     sub_18025AFB8 @ 0x18025AFB8 (sub_18025AFB8.c)
 */

__int64 __fastcall sub_180258AD0(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rsi
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // edi
  const wchar_t *v16; // rsi
  __int64 v17; // rcx
  int v19; // [rsp+20h] [rbp-60h]
  __int64 v20; // [rsp+28h] [rbp-58h]
  __int64 v21; // [rsp+28h] [rbp-58h]
  __int64 v22; // [rsp+30h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-50h]
  __int64 v24; // [rsp+38h] [rbp-48h]
  const wchar_t *v25; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp-20h]
  wchar_t *v28; // [rsp+68h] [rbp-18h] BYREF
  __int64 v29; // [rsp+70h] [rbp-10h]
  __int64 v30; // [rsp+78h] [rbp-8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B8h] [rbp+38h] BYREF
  _FILETIME v32; // [rsp+C8h] [rbp+48h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v32 = SystemTimeAsFileTime;
  v6 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  if ( *(_DWORD *)(a2 + 108) == 4 )
  {
    sub_1800C57DC((__int64)&v25);
    v7 = *(_QWORD *)(a2 + 56);
    v8 = v6 - *(_QWORD *)(a2 + 48);
    v9 = *(_QWORD *)(a1 + 168);
    v22 = *(_QWORD *)(a2 + 24);
    v10 = *(_DWORD *)(a2 + 104);
    v20 = *(_QWORD *)(a2 + 80);
    v26 = -1LL;
    v27 = -1LL;
    v11 = sub_180255B18(v9, v6, v8, v7, v10, v20, v22, &v25);
  }
  else
  {
    sub_1800C57DC((__int64)&v25);
    v12 = v6 - *(_QWORD *)(a2 + 48);
    v13 = *(_QWORD *)(a2 + 56);
    v14 = *(_QWORD *)(a1 + 168);
    v24 = *(_QWORD *)(a2 + 112);
    v23 = *(_QWORD *)(a2 + 24);
    v21 = *(_QWORD *)(a2 + 80);
    v19 = *(_DWORD *)(a2 + 104);
    v26 = -1LL;
    v27 = -1LL;
    v11 = sub_1802547BC(v14, v6, v12, v13, v19, v21, v23, v24, &v25);
  }
  v15 = v11;
  if ( v11 >= 0 )
  {
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    sub_1800C57DC((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    v15 = sub_180253474(v6, &v28);
    if ( v15 >= 0 )
    {
      v16 = v25;
      v15 = sub_18025AFB8(a3, *(_QWORD *)a2, (_DWORD)v28, (_DWORD)v25, 0);
      if ( (qword_18075F640 & 8) != 0 )
        sub_1801369A0(v17, &stru_180658B30, *(const wchar_t **)a2, v28, v16);
    }
    sub_1800C57DC((__int64)&v28);
  }
  sub_1800C57DC((__int64)&v25);
  return (unsigned int)v15;
}
