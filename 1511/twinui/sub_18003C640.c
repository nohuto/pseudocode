/*
 * XREFs of sub_18003C640 @ 0x18003C640
 * Callers:
 *     sub_180017290 @ 0x180017290 (sub_180017290.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C715C @ 0x1800C715C (sub_1800C715C.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18003C640(__int64 a1, int a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rax
  _DWORD *v7; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  DWORD v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r10
  int v19; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v20; // [rsp+3Ch] [rbp-CCh] BYREF
  int v21; // [rsp+40h] [rbp-C8h] BYREF
  int v22; // [rsp+44h] [rbp-C4h] BYREF
  int v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  int v25; // [rsp+50h] [rbp-B8h] BYREF
  char v26[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v27; // [rsp+78h] [rbp-90h]
  __int64 v28; // [rsp+80h] [rbp-88h]
  DWORD *v29; // [rsp+88h] [rbp-80h]
  __int64 v30; // [rsp+90h] [rbp-78h]
  int *v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-68h]
  char v33[32]; // [rsp+A8h] [rbp-60h] BYREF
  int *v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  char v36[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v37; // [rsp+E8h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-18h]
  char v39[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  char v42[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v43; // [rsp+128h] [rbp+20h]
  __int64 v44; // [rsp+130h] [rbp+28h]
  char v45[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v46; // [rsp+148h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  char v48[16]; // [rsp+158h] [rbp+50h] BYREF
  char v49[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v50; // [rsp+178h] [rbp+70h]
  __int64 v51; // [rsp+180h] [rbp+78h]
  char v52[16]; // [rsp+188h] [rbp+80h] BYREF
  char v53[16]; // [rsp+198h] [rbp+90h] BYREF
  DWORD *v54; // [rsp+1A8h] [rbp+A0h]
  __int64 v55; // [rsp+1B0h] [rbp+A8h]
  int *v56; // [rsp+1B8h] [rbp+B0h]
  __int64 v57; // [rsp+1C0h] [rbp+B8h]
  char v58[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  int *v59; // [rsp+1D8h] [rbp+D0h]
  __int64 v60; // [rsp+1E0h] [rbp+D8h]
  int v61; // [rsp+220h] [rbp+118h] BYREF

  v61 = a2;
  v2 = *(int **)(a1 + 48);
  v4 = v2[21];
  if ( v4 < 0 && v4 == v2[23] )
    v5 = v2 + 22;
  else
    v5 = 0LL;
  sub_1800C715C();
  v6 = *(_QWORD *)(a1 + 48);
  if ( v5 )
  {
    if ( **(_DWORD **)(v6 + 40) > 5u )
    {
      v10 = *((_QWORD *)v5 + 6);
      v24 = v5[1];
      v34 = &v24;
      v35 = 4LL;
      sub_1800C73C8(v36, v10);
      v11 = *((_QWORD *)v5 + 15);
      v37 = v5 + 14;
      v38 = 4LL;
      sub_1800C73C8(v39, v11);
      v12 = *((_QWORD *)v5 + 2);
      v22 = *v5;
      v40 = &v22;
      v41 = 4LL;
      sub_1800C7728(v42, v12);
      v13 = *((_QWORD *)v5 + 8);
      v23 = v5[6];
      v43 = &v23;
      v44 = 4LL;
      sub_1800C73C8(v45, v13);
      v14 = *((_QWORD *)v5 + 10);
      v25 = v5[18];
      v46 = &v25;
      v47 = 4LL;
      sub_1800C73C8(v48, v14);
      sub_1800C7728(v49, *((_QWORD *)v5 + 11));
      v15 = *((_QWORD *)v5 + 13);
      v21 = v5[24];
      v50 = &v21;
      v51 = 4LL;
      sub_1800C73C8(v52, v15);
      sub_1800C7728(v53, *((_QWORD *)v5 + 14));
      v16 = v5[2];
      v17 = *((_QWORD *)v5 + 5);
      v54 = &v20;
      v19 = v5[15];
      v20 = v16;
      v56 = &v19;
      v55 = 4LL;
      v57 = 4LL;
      sub_1800C73C8(v58, v17);
      v60 = 4LL;
      v59 = &v61;
      sub_1800AEDB0(v18, &unk_180653D45, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 20, v33);
    }
  }
  else
  {
    v7 = *(_DWORD **)(v6 + 40);
    if ( *v7 > 5u )
    {
      v19 = *(_DWORD *)(v6 + 84);
      v27 = &v19;
      v28 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v30 = 4LL;
      v20 = CurrentThreadId;
      v32 = 4LL;
      v29 = &v20;
      v31 = &v61;
      sub_1800AEDB0(v7, &unk_180653E8E, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 5, v26);
    }
  }
  return sub_1800A397C(a1);
}
