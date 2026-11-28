/*
 * XREFs of sub_180019D54 @ 0x180019D54
 * Callers:
 *     sub_180019224 @ 0x180019224 (sub_180019224.c)
 * Callees:
 *     sub_1800A36FC @ 0x1800A36FC (sub_1800A36FC.c)
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180019D54(__int64 a1, int a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // r9
  _DWORD *v7; // rdi
  __int64 v8; // r9
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rdx
  DWORD v18; // ecx
  __int64 v19; // rdx
  int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // r10
  int v23; // eax
  DWORD CurrentThreadId; // eax
  DWORD v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  char v30[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+78h] [rbp-88h]
  int v33; // [rsp+7Ch] [rbp-84h]
  DWORD *v34; // [rsp+80h] [rbp-80h]
  int v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+8Ch] [rbp-74h]
  int *v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  char v40[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CCh] [rbp-34h]
  char v44[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v45; // [rsp+E0h] [rbp-20h]
  int v46; // [rsp+E8h] [rbp-18h]
  int v47; // [rsp+ECh] [rbp-14h]
  char v48[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v49; // [rsp+100h] [rbp+0h]
  int v50; // [rsp+108h] [rbp+8h]
  int v51; // [rsp+10Ch] [rbp+Ch]
  char v52[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v53; // [rsp+120h] [rbp+20h]
  int v54; // [rsp+128h] [rbp+28h]
  int v55; // [rsp+12Ch] [rbp+2Ch]
  char v56[16]; // [rsp+130h] [rbp+30h] BYREF
  DWORD *v57; // [rsp+140h] [rbp+40h]
  int v58; // [rsp+148h] [rbp+48h]
  int v59; // [rsp+14Ch] [rbp+4Ch]
  char v60[16]; // [rsp+150h] [rbp+50h] BYREF
  char v61[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v62; // [rsp+170h] [rbp+70h]
  int v63; // [rsp+178h] [rbp+78h]
  int v64; // [rsp+17Ch] [rbp+7Ch]
  char v65[16]; // [rsp+180h] [rbp+80h] BYREF
  char v66[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v67; // [rsp+1A0h] [rbp+A0h]
  int v68; // [rsp+1A8h] [rbp+A8h]
  int v69; // [rsp+1ACh] [rbp+ACh]
  int v70; // [rsp+1E8h] [rbp+E8h] BYREF

  v70 = a2;
  v2 = *(int **)(a1 + 48);
  v4 = v2[21];
  if ( v4 < 0 && v4 == v2[23] )
    v5 = v2 + 22;
  else
    v5 = 0LL;
  sub_1800A36FC();
  if ( v5 )
  {
    v10 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v10 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v10 + 40), 0x200000000000LL) )
    {
      v11 = v5[1];
      v12 = *((_QWORD *)v5 + 6);
      v43 = 0;
      v27 = v11;
      v41 = &v27;
      v42 = 4;
      sub_1800C73C8(v44, v12);
      v13 = *((_QWORD *)v5 + 15);
      v47 = 0;
      v45 = v5 + 14;
      v46 = 4;
      sub_1800C73C8(v48, v13);
      v14 = *v5;
      v15 = *((_QWORD *)v5 + 2);
      v51 = 0;
      v29 = v14;
      v49 = &v29;
      v50 = 4;
      sub_1800C7728(v52, v15);
      v16 = v5[6];
      v17 = *((_QWORD *)v5 + 8);
      v55 = 0;
      v28 = v16;
      v53 = &v28;
      v54 = 4;
      sub_1800C73C8(v56, v17);
      v18 = v5[18];
      v19 = *((_QWORD *)v5 + 10);
      v59 = 0;
      v25 = v18;
      v57 = &v25;
      v58 = 4;
      sub_1800C73C8(v60, v19);
      sub_1800C7728(v61, *((_QWORD *)v5 + 11));
      v20 = v5[24];
      v21 = *((_QWORD *)v5 + 13);
      v64 = 0;
      v26 = v20;
      v62 = &v26;
      v63 = 4;
      sub_1800C73C8(v65, v21);
      sub_1800C7728(v66, *((_QWORD *)v5 + 14));
      v69 = 0;
      v67 = &v70;
      v68 = 4;
      sub_1800AEDB0(v22, &unk_180651774, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 17, v40);
    }
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 48);
    v7 = *(_DWORD **)(v6 + 40);
    if ( *v7 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v6 + 40), 0x200000000000LL) )
    {
      v23 = *(_DWORD *)(v8 + 84);
      v33 = 0;
      v26 = v23;
      v31 = &v26;
      v32 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v36 = 0;
      v39 = 0;
      v25 = CurrentThreadId;
      v34 = &v25;
      v37 = &v70;
      v35 = 4;
      v38 = 4;
      sub_1800AEDB0(v7, &unk_180651892, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 5, v30);
    }
  }
  return sub_1800A397C(a1);
}
