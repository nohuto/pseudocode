/*
 * XREFs of sub_18036AFE0 @ 0x18036AFE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180366C00 @ 0x180366C00 (sub_180366C00.c)
 *     sub_180366C74 @ 0x180366C74 (sub_180366C74.c)
 *     sub_18036AA60 @ 0x18036AA60 (sub_18036AA60.c)
 *     sub_18036CC70 @ 0x18036CC70 (sub_18036CC70.c)
 *     sub_18036CD40 @ 0x18036CD40 (sub_18036CD40.c)
 *     sub_180373194 @ 0x180373194 (sub_180373194.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 */

__int64 __fastcall sub_18036AFE0(__int64 a1, int a2, int a3, int a4, LPCWSTR psz, int a6, __int64 a7)
{
  __int64 result; // rax
  _BYTE *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  _BYTE *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  _BYTE v20[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[72]; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+98h] [rbp-68h]
  int v23; // [rsp+9Ch] [rbp-64h]
  int v24; // [rsp+A0h] [rbp-60h]
  int v25; // [rsp+A4h] [rbp-5Ch]
  int v26; // [rsp+A8h] [rbp-58h]
  int v27; // [rsp+ACh] [rbp-54h]
  _BYTE v28[24]; // [rsp+D0h] [rbp-30h] BYREF
  int v29; // [rsp+E8h] [rbp-18h]
  int v30; // [rsp+ECh] [rbp-14h]
  int v31; // [rsp+F0h] [rbp-10h]
  int v32; // [rsp+F4h] [rbp-Ch]
  int v33; // [rsp+118h] [rbp+18h]
  int v34; // [rsp+11Ch] [rbp+1Ch]
  int v35; // [rsp+120h] [rbp+20h]
  int v36; // [rsp+124h] [rbp+24h]
  _BYTE v37[72]; // [rsp+150h] [rbp+50h] BYREF
  int v38; // [rsp+198h] [rbp+98h]
  int v39; // [rsp+19Ch] [rbp+9Ch]
  int v40; // [rsp+1A0h] [rbp+A0h]
  int v41; // [rsp+1A4h] [rbp+A4h]
  _BYTE v42[24]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v43; // [rsp+1E8h] [rbp+E8h]
  int v44; // [rsp+1ECh] [rbp+ECh]
  int v45; // [rsp+1F0h] [rbp+F0h]
  int v46; // [rsp+1F4h] [rbp+F4h]
  _BYTE v47[24]; // [rsp+250h] [rbp+150h] BYREF
  int v48; // [rsp+268h] [rbp+168h]
  int v49; // [rsp+26Ch] [rbp+16Ch]
  int v50; // [rsp+270h] [rbp+170h]
  int v51; // [rsp+274h] [rbp+174h]
  __int64 v52; // [rsp+300h] [rbp+200h] BYREF

  sub_180398778(1, 0, a3, 0, 0, 0, (__int64)v42);
  sub_180398778(1, 3, a3, 0, 0, 0, (__int64)v47);
  sub_180398778(2, 3, a3, 0, 0, 0, (__int64)v21);
  *(_DWORD *)(a1 + 200) = v24 - v22;
  *(_DWORD *)(a1 + 204) = v25 - v23;
  sub_180398778(2, 0, a3, 0, 0, 0, (__int64)v28);
  *(_DWORD *)(a1 + 208) = v35 - v33;
  *(_DWORD *)(a1 + 212) = v36 - v34;
  sub_180398778(2, 1, a3, 0, 0, 0, (__int64)v21);
  *(_DWORD *)(a1 + 216) = v24 - v22;
  *(_DWORD *)(a1 + 220) = v25 - v23;
  sub_180398778(2, 2, a3, 0, 0, 0, (__int64)v37);
  *(_DWORD *)(a1 + 224) = v40 - v38;
  *(_DWORD *)(a1 + 228) = v41 - v39;
  *(_DWORD *)(a1 + 232) = v26;
  *(_DWORD *)(a1 + 236) = v27;
  *(_DWORD *)(a1 + 240) = v31 - v29;
  *(_DWORD *)(a1 + 244) = v32 - v30;
  *(_DWORD *)(a1 + 248) = v45 - v43;
  *(_DWORD *)(a1 + 252) = v46 - v44;
  *(_DWORD *)(a1 + 256) = v50 - v48;
  *(_DWORD *)(a1 + 260) = v51 - v49;
  sub_180008184((__int64 *)(a1 + 280));
  result = sub_180373194(*(unsigned int *)(a1 + 240), *(unsigned int *)(a1 + 244), a1 + 280, a1 + 288);
  if ( (int)result >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 296));
    result = sub_180373194(*(unsigned int *)(a1 + 248), *(unsigned int *)(a1 + 252), a1 + 296, a1 + 304);
    if ( (int)result >= 0 )
    {
      sub_180008184((__int64 *)(a1 + 312));
      result = sub_180373194(*(unsigned int *)(a1 + 256), *(unsigned int *)(a1 + 260), a1 + 312, a1 + 320);
      if ( (int)result >= 0 )
      {
        v12 = sub_180366C74(&v52);
        v13 = 0LL;
        if ( v20 != v12 )
        {
          v13 = *(_QWORD *)v12;
          *(_QWORD *)v12 = 0LL;
        }
        v14 = *(_QWORD *)(a1 + 264);
        *(_QWORD *)(a1 + 264) = v13;
        if ( v14 )
          sub_18036CD40();
        if ( v52 )
        {
          v52 = 0LL;
          sub_18036CD40();
        }
        v15 = *(_QWORD *)(a1 + 264);
        if ( !v15 )
          return 2147942414LL;
        *(_QWORD *)(v15 + 8) = a1;
        v16 = sub_180366C00(&v52);
        v17 = 0LL;
        if ( v20 != v16 )
        {
          v17 = *(_QWORD *)v16;
          *(_QWORD *)v16 = 0LL;
        }
        v18 = *(_QWORD *)(a1 + 272);
        *(_QWORD *)(a1 + 272) = v17;
        if ( v18 )
          sub_18036CC70();
        if ( v52 )
        {
          v52 = 0LL;
          sub_18036CC70();
        }
        v19 = *(_QWORD *)(a1 + 272);
        if ( v19 )
        {
          *(_QWORD *)(v19 + 8) = a1;
          return sub_18036AA60(a1, a2, a3, a4, psz, a6, a7);
        }
        else
        {
          return 2147942414LL;
        }
      }
    }
  }
  return result;
}
