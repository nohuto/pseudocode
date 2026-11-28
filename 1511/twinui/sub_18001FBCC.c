/*
 * XREFs of sub_18001FBCC @ 0x18001FBCC
 * Callers:
 *     sub_18001FA90 @ 0x18001FA90 (sub_18001FA90.c)
 * Callees:
 *     sub_1800A36FC @ 0x1800A36FC (sub_1800A36FC.c)
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001FBCC(__int64 a1, int a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // r9
  _DWORD *v8; // rdi
  __int64 v9; // r9
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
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
  int v24; // eax
  DWORD CurrentThreadId; // eax
  int v26; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  char v32[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v33; // [rsp+70h] [rbp-90h]
  int v34; // [rsp+78h] [rbp-88h]
  int v35; // [rsp+7Ch] [rbp-84h]
  DWORD *v36; // [rsp+80h] [rbp-80h]
  int v37; // [rsp+88h] [rbp-78h]
  int v38; // [rsp+8Ch] [rbp-74h]
  int *v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+9Ch] [rbp-64h]
  char v42[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v43; // [rsp+C0h] [rbp-40h]
  int v44; // [rsp+C8h] [rbp-38h]
  int v45; // [rsp+CCh] [rbp-34h]
  char v46[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v47; // [rsp+E0h] [rbp-20h]
  int v48; // [rsp+E8h] [rbp-18h]
  int v49; // [rsp+ECh] [rbp-14h]
  char v50[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v51; // [rsp+100h] [rbp+0h]
  int v52; // [rsp+108h] [rbp+8h]
  int v53; // [rsp+10Ch] [rbp+Ch]
  char v54[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v55; // [rsp+120h] [rbp+20h]
  int v56; // [rsp+128h] [rbp+28h]
  int v57; // [rsp+12Ch] [rbp+2Ch]
  char v58[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v59; // [rsp+140h] [rbp+40h]
  int v60; // [rsp+148h] [rbp+48h]
  int v61; // [rsp+14Ch] [rbp+4Ch]
  char v62[16]; // [rsp+150h] [rbp+50h] BYREF
  char v63[16]; // [rsp+160h] [rbp+60h] BYREF
  DWORD *v64; // [rsp+170h] [rbp+70h]
  int v65; // [rsp+178h] [rbp+78h]
  int v66; // [rsp+17Ch] [rbp+7Ch]
  char v67[16]; // [rsp+180h] [rbp+80h] BYREF
  char v68[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v69; // [rsp+1A0h] [rbp+A0h]
  int v70; // [rsp+1A8h] [rbp+A8h]
  int v71; // [rsp+1ACh] [rbp+ACh]

  v2 = *(int **)(a1 + 48);
  v5 = v2[21];
  if ( v5 < 0 && v5 == v2[23] )
    v6 = v2 + 22;
  else
    v6 = 0LL;
  sub_1800A36FC();
  if ( v6 )
  {
    v11 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v11 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v11 + 40), 0x200000000000LL) )
    {
      v12 = v6[1];
      v13 = *((_QWORD *)v6 + 6);
      v45 = 0;
      v30 = v12;
      v43 = &v30;
      v44 = 4;
      sub_1800C73C8(v46, v13);
      v14 = *((_QWORD *)v6 + 15);
      v49 = 0;
      v47 = v6 + 14;
      v48 = 4;
      sub_1800C73C8(v50, v14);
      v15 = *v6;
      v16 = *((_QWORD *)v6 + 2);
      v53 = 0;
      v29 = v15;
      v51 = &v29;
      v52 = 4;
      sub_1800C7728(v54, v16);
      v17 = v6[6];
      v18 = *((_QWORD *)v6 + 8);
      v57 = 0;
      v31 = v17;
      v55 = &v31;
      v56 = 4;
      sub_1800C73C8(v58, v18);
      v19 = v6[18];
      v20 = *((_QWORD *)v6 + 10);
      v61 = 0;
      v26 = v19;
      v59 = &v26;
      v60 = 4;
      sub_1800C73C8(v62, v20);
      sub_1800C7728(v63, *((_QWORD *)v6 + 11));
      v21 = v6[24];
      v22 = *((_QWORD *)v6 + 13);
      v66 = 0;
      v27 = v21;
      v64 = &v27;
      v65 = 4;
      sub_1800C73C8(v67, v22);
      sub_1800C7728(v68, *((_QWORD *)v6 + 14));
      v71 = 0;
      v69 = &v28;
      v28 = a2;
      v70 = 4;
      sub_1800AEDB0(v23, &unk_180650C11, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 17, v42);
    }
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 48);
    v8 = *(_DWORD **)(v7 + 40);
    if ( *v8 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v7 + 40), 0x200000000000LL) )
    {
      v24 = *(_DWORD *)(v9 + 84);
      v35 = 0;
      v28 = v24;
      v33 = &v28;
      v34 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v38 = 0;
      v41 = 0;
      v27 = CurrentThreadId;
      v36 = &v27;
      v39 = &v26;
      v37 = 4;
      v26 = a2;
      v40 = 4;
      sub_1800AEDB0(v8, &unk_180650D26, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 5, v32);
    }
  }
  return sub_1800A397C(a1);
}
