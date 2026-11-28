/*
 * XREFs of sub_18003DB50 @ 0x18003DB50
 * Callers:
 *     sub_1800C6F44 @ 0x1800C6F44 (sub_1800C6F44.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C715C @ 0x1800C715C (sub_1800C715C.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18003DB50(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rax
  _DWORD *v6; // rdi
  int v7; // eax
  DWORD CurrentThreadId; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // rdx
  DWORD v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // r10
  int v24; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v25; // [rsp+3Ch] [rbp-CCh] BYREF
  int v26; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+44h] [rbp-C4h] BYREF
  int v28; // [rsp+48h] [rbp-C0h] BYREF
  int v29; // [rsp+4Ch] [rbp-BCh] BYREF
  int v30; // [rsp+50h] [rbp-B8h] BYREF
  char v31[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v32; // [rsp+78h] [rbp-90h]
  int v33; // [rsp+80h] [rbp-88h]
  int v34; // [rsp+84h] [rbp-84h]
  char v35[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v36; // [rsp+98h] [rbp-70h]
  int v37; // [rsp+A0h] [rbp-68h]
  int v38; // [rsp+A4h] [rbp-64h]
  char v39[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v40; // [rsp+B8h] [rbp-50h]
  int v41; // [rsp+C0h] [rbp-48h]
  int v42; // [rsp+C4h] [rbp-44h]
  char v43[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v44; // [rsp+D8h] [rbp-30h]
  int v45; // [rsp+E0h] [rbp-28h]
  int v46; // [rsp+E4h] [rbp-24h]
  char v47[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v48; // [rsp+F8h] [rbp-10h]
  int v49; // [rsp+100h] [rbp-8h]
  int v50; // [rsp+104h] [rbp-4h]
  char v51[16]; // [rsp+108h] [rbp+0h] BYREF
  char v52[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v53; // [rsp+128h] [rbp+20h]
  int v54; // [rsp+130h] [rbp+28h]
  int v55; // [rsp+134h] [rbp+2Ch]
  char v56[16]; // [rsp+138h] [rbp+30h] BYREF
  char v57[16]; // [rsp+148h] [rbp+40h] BYREF
  DWORD *v58; // [rsp+158h] [rbp+50h]
  int v59; // [rsp+160h] [rbp+58h]
  int v60; // [rsp+164h] [rbp+5Ch]
  int *v61; // [rsp+168h] [rbp+60h]
  int v62; // [rsp+170h] [rbp+68h]
  int v63; // [rsp+174h] [rbp+6Ch]
  char v64[16]; // [rsp+178h] [rbp+70h] BYREF
  char v65[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v66; // [rsp+1A8h] [rbp+A0h]
  int v67; // [rsp+1B0h] [rbp+A8h]
  int v68; // [rsp+1B4h] [rbp+ACh]
  DWORD *v69; // [rsp+1B8h] [rbp+B0h]
  int v70; // [rsp+1C0h] [rbp+B8h]
  int v71; // [rsp+1C4h] [rbp+BCh]

  v1 = *(int **)(a1 + 48);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  sub_1800C715C();
  v5 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    if ( **(_DWORD **)(v5 + 40) > 5u )
    {
      v10 = v4[1];
      v11 = *((_QWORD *)v4 + 6);
      v34 = 0;
      v29 = v10;
      v32 = &v29;
      v33 = 4;
      sub_1800C73C8(v35, v11);
      v12 = *((_QWORD *)v4 + 15);
      v38 = 0;
      v36 = v4 + 14;
      v37 = 4;
      sub_1800C73C8(v39, v12);
      v13 = *v4;
      v14 = *((_QWORD *)v4 + 2);
      v42 = 0;
      v27 = v13;
      v40 = &v27;
      v41 = 4;
      sub_1800C7728(v43, v14);
      v15 = v4[6];
      v16 = *((_QWORD *)v4 + 8);
      v46 = 0;
      v28 = v15;
      v44 = &v28;
      v45 = 4;
      sub_1800C73C8(v47, v16);
      v17 = v4[18];
      v18 = *((_QWORD *)v4 + 10);
      v50 = 0;
      v30 = v17;
      v48 = &v30;
      v49 = 4;
      sub_1800C73C8(v51, v18);
      sub_1800C7728(v52, *((_QWORD *)v4 + 11));
      v19 = v4[24];
      v20 = *((_QWORD *)v4 + 13);
      v55 = 0;
      v26 = v19;
      v53 = &v26;
      v54 = 4;
      sub_1800C73C8(v56, v20);
      sub_1800C7728(v57, *((_QWORD *)v4 + 14));
      v21 = v4[2];
      v60 = 0;
      v63 = 0;
      v22 = *((_QWORD *)v4 + 5);
      v58 = &v25;
      v24 = v4[15];
      v25 = v21;
      v61 = &v24;
      v59 = 4;
      v62 = 4;
      sub_1800C73C8(v64, v22);
      sub_1800AEDB0(v23, &unk_1806540D7, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 19, v31);
    }
  }
  else
  {
    v6 = *(_DWORD **)(v5 + 40);
    if ( *v6 > 5u )
    {
      v7 = *(_DWORD *)(v5 + 84);
      v68 = 0;
      v24 = v7;
      v66 = &v24;
      v67 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v71 = 0;
      v25 = CurrentThreadId;
      v70 = 4;
      v69 = &v25;
      sub_1800AEDB0(v6, &unk_18065408B, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 4, v65);
    }
  }
  return sub_1800A397C(a1);
}
