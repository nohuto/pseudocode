/*
 * XREFs of sub_1800C86EC @ 0x1800C86EC
 * Callers:
 *     sub_1800C69D0 @ 0x1800C69D0 (sub_1800C69D0.c)
 *     sub_1800C85F0 @ 0x1800C85F0 (sub_1800C85F0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1800C86EC(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // rax
  int v4; // eax
  void *v5; // rdx
  __int64 v6; // r11
  void *v7; // rdx
  int *v8; // r11
  int v9; // ecx
  const WCHAR *v10; // rdx
  __int64 v11; // r11
  int v12; // ecx
  void *v13; // rdx
  __int64 v14; // r11
  int v15; // ecx
  void *v16; // rdx
  __int64 v17; // r11
  __int64 v18; // r11
  int v19; // ecx
  void *v20; // rdx
  __int64 v21; // r11
  __int64 v22; // r10
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v29[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+7Ch] [rbp-84h]
  _BYTE v33[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h]
  int v35; // [rsp+98h] [rbp-68h]
  int v36; // [rsp+9Ch] [rbp-64h]
  _BYTE v37[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v38; // [rsp+B0h] [rbp-50h]
  int v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+BCh] [rbp-44h]
  const WCHAR *v41[3]; // [rsp+C0h] [rbp-40h] BYREF
  int v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+DCh] [rbp-24h]
  _BYTE v44[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+FCh] [rbp-4h]
  _BYTE v48[16]; // [rsp+100h] [rbp+0h] BYREF
  const WCHAR *v49[3]; // [rsp+110h] [rbp+10h] BYREF
  int v50; // [rsp+128h] [rbp+28h]
  int v51; // [rsp+12Ch] [rbp+2Ch]
  _BYTE v52[16]; // [rsp+130h] [rbp+30h] BYREF
  const WCHAR *v53; // [rsp+140h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)v2 > 5u && (*(_QWORD *)(v2 + 16) & 0x200000000000LL) != 0 )
  {
    v3 = *(_QWORD *)(v2 + 24) & 0x200000000000LL;
    if ( v3 == *(_QWORD *)(v2 + 24) )
    {
      v4 = *(_DWORD *)(a2 + 4);
      v5 = *(void **)(a2 + 48);
      v32 = 0;
      v28 = v4;
      v30 = &v28;
      v31 = 4;
      sub_1800C73C8((__int64)v33, v5);
      v7 = *(void **)(v6 + 120);
      v36 = 0;
      v34 = v6 + 56;
      v35 = 4;
      sub_1800C73C8((__int64)v37, v7);
      v9 = *v8;
      v10 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v40 = 0;
      v26 = v9;
      v38 = &v26;
      v39 = 4;
      sub_1800C7728(v41, v10);
      v12 = *(_DWORD *)(v11 + 24);
      v13 = *(void **)(v11 + 64);
      v43 = 0;
      v24 = v12;
      v41[2] = (const WCHAR *)&v24;
      v42 = 4;
      sub_1800C73C8((__int64)v44, v13);
      v15 = *(_DWORD *)(v14 + 72);
      v16 = *(void **)(v14 + 80);
      v47 = 0;
      v25 = v15;
      v45 = &v25;
      v46 = 4;
      sub_1800C73C8((__int64)v48, v16);
      sub_1800C7728(v49, *(const WCHAR **)(v17 + 88));
      v19 = *(_DWORD *)(v18 + 96);
      v20 = *(void **)(v18 + 104);
      v51 = 0;
      v27 = v19;
      v49[2] = (const WCHAR *)&v27;
      v50 = 4;
      sub_1800C73C8((__int64)v52, v20);
      sub_1800C7728(&v53, *(const WCHAR **)(v21 + 112));
      LODWORD(v3) = sub_1800AEDB0(v22, byte_1806404E3, 0LL, 0LL, 0x10u, (PEVENT_DATA_DESCRIPTOR)v29);
    }
  }
  return v3;
}
