/*
 * XREFs of sub_180158774 @ 0x180158774
 * Callers:
 *     sub_1800C69D0 @ 0x1800C69D0 (sub_1800C69D0.c)
 *     sub_1800C85F0 @ 0x1800C85F0 (sub_1800C85F0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180158774(__int64 a1, __int64 a2)
{
  int v2; // eax
  void *v3; // rdx
  __int64 v4; // r10
  void *v5; // rdx
  int *v6; // r10
  int v7; // ecx
  const WCHAR *v8; // rdx
  __int64 v9; // r10
  int v10; // ecx
  void *v11; // rdx
  __int64 v12; // r10
  int v13; // ecx
  void *v14; // rdx
  __int64 v15; // r10
  __int64 v16; // r10
  int v17; // ecx
  void *v18; // rdx
  __int64 v19; // r10
  __int64 v20; // r10
  int v21; // ecx
  void *v22; // rdx
  __int64 v23; // r11
  ULONG result; // eax
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v32[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v33; // [rsp+70h] [rbp-90h]
  int v34; // [rsp+78h] [rbp-88h]
  int v35; // [rsp+7Ch] [rbp-84h]
  _BYTE v36[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  _BYTE v40[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v41; // [rsp+B0h] [rbp-50h]
  int v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+BCh] [rbp-44h]
  const WCHAR *v44[3]; // [rsp+C0h] [rbp-40h] BYREF
  int v45; // [rsp+D8h] [rbp-28h]
  int v46; // [rsp+DCh] [rbp-24h]
  _BYTE v47[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v48; // [rsp+F0h] [rbp-10h]
  int v49; // [rsp+F8h] [rbp-8h]
  int v50; // [rsp+FCh] [rbp-4h]
  _BYTE v51[16]; // [rsp+100h] [rbp+0h] BYREF
  const WCHAR *v52[3]; // [rsp+110h] [rbp+10h] BYREF
  int v53; // [rsp+128h] [rbp+28h]
  int v54; // [rsp+12Ch] [rbp+2Ch]
  _BYTE v55[16]; // [rsp+130h] [rbp+30h] BYREF
  const WCHAR *v56[3]; // [rsp+140h] [rbp+40h] BYREF
  int v57; // [rsp+158h] [rbp+58h]
  int v58; // [rsp+15Ch] [rbp+5Ch]
  int *v59; // [rsp+160h] [rbp+60h]
  int v60; // [rsp+168h] [rbp+68h]
  int v61; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v62[16]; // [rsp+170h] [rbp+70h] BYREF

  if ( **(_DWORD **)(a1 + 8) > 5u )
  {
    v2 = *(_DWORD *)(a2 + 4);
    v3 = *(void **)(a2 + 48);
    v35 = 0;
    v29 = v2;
    v33 = &v29;
    v34 = 4;
    sub_1800C73C8((__int64)v36, v3);
    v5 = *(void **)(v4 + 120);
    v39 = 0;
    v37 = v4 + 56;
    v38 = 4;
    sub_1800C73C8((__int64)v40, v5);
    v7 = *v6;
    v8 = (const WCHAR *)*((_QWORD *)v6 + 2);
    v43 = 0;
    v27 = v7;
    v41 = &v27;
    v42 = 4;
    sub_1800C7728(v44, v8);
    v10 = *(_DWORD *)(v9 + 24);
    v11 = *(void **)(v9 + 64);
    v46 = 0;
    v31 = v10;
    v44[2] = (const WCHAR *)&v31;
    v45 = 4;
    sub_1800C73C8((__int64)v47, v11);
    v13 = *(_DWORD *)(v12 + 72);
    v14 = *(void **)(v12 + 80);
    v50 = 0;
    v25 = v13;
    v48 = &v25;
    v49 = 4;
    sub_1800C73C8((__int64)v51, v14);
    sub_1800C7728(v52, *(const WCHAR **)(v15 + 88));
    v17 = *(_DWORD *)(v16 + 96);
    v18 = *(void **)(v16 + 104);
    v54 = 0;
    v26 = v17;
    v52[2] = (const WCHAR *)&v26;
    v53 = 4;
    sub_1800C73C8((__int64)v55, v18);
    sub_1800C7728(v56, *(const WCHAR **)(v19 + 112));
    v21 = *(_DWORD *)(v20 + 8);
    v58 = 0;
    v61 = 0;
    v22 = *(void **)(v20 + 40);
    v56[2] = (const WCHAR *)&v28;
    v30 = *(_DWORD *)(v20 + 60);
    v28 = v21;
    v59 = &v30;
    v57 = 4;
    v60 = 4;
    sub_1800C73C8((__int64)v62, v22);
    return sub_1800AEDB0(v23, byte_180640379, 0LL, 0LL, 0x13u, (PEVENT_DATA_DESCRIPTOR)v32);
  }
  return result;
}
