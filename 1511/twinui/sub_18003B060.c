/*
 * XREFs of sub_18003B060 @ 0x18003B060
 * Callers:
 *     sub_18010D124 @ 0x18010D124 (sub_18010D124.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18003B060(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // r9
  _DWORD *v6; // rdi
  __int64 v7; // r9
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // rdx
  DWORD v17; // ecx
  __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // r10
  int v22; // eax
  DWORD CurrentThreadId; // eax
  DWORD v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  int v26; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+44h] [rbp-C4h] BYREF
  int v28; // [rsp+48h] [rbp-C0h] BYREF
  char v29[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-88h]
  int v32; // [rsp+84h] [rbp-84h]
  DWORD *v33; // [rsp+88h] [rbp-80h]
  int v34; // [rsp+90h] [rbp-78h]
  int v35; // [rsp+94h] [rbp-74h]
  char v36[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v37; // [rsp+B8h] [rbp-50h]
  int v38; // [rsp+C0h] [rbp-48h]
  int v39; // [rsp+C4h] [rbp-44h]
  char v40[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v41; // [rsp+D8h] [rbp-30h]
  int v42; // [rsp+E0h] [rbp-28h]
  int v43; // [rsp+E4h] [rbp-24h]
  char v44[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v45; // [rsp+F8h] [rbp-10h]
  int v46; // [rsp+100h] [rbp-8h]
  int v47; // [rsp+104h] [rbp-4h]
  char v48[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v49; // [rsp+118h] [rbp+10h]
  int v50; // [rsp+120h] [rbp+18h]
  int v51; // [rsp+124h] [rbp+1Ch]
  char v52[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v53; // [rsp+138h] [rbp+30h]
  int v54; // [rsp+140h] [rbp+38h]
  int v55; // [rsp+144h] [rbp+3Ch]
  char v56[16]; // [rsp+148h] [rbp+40h] BYREF
  char v57[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v58; // [rsp+168h] [rbp+60h]
  int v59; // [rsp+170h] [rbp+68h]
  int v60; // [rsp+174h] [rbp+6Ch]
  char v61[16]; // [rsp+178h] [rbp+70h] BYREF
  char v62[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  sub_18010D2F0();
  if ( v4 )
  {
    v9 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v9 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v9 + 40), 0x400000000000LL) )
    {
      v10 = v4[1];
      v11 = *((_QWORD *)v4 + 6);
      v39 = 0;
      v26 = v10;
      v37 = &v26;
      v38 = 4;
      sub_1800C73C8(v40, v11);
      v12 = *((_QWORD *)v4 + 15);
      v43 = 0;
      v41 = v4 + 14;
      v42 = 4;
      sub_1800C73C8(v44, v12);
      v13 = *v4;
      v14 = *((_QWORD *)v4 + 2);
      v47 = 0;
      v28 = v13;
      v45 = &v28;
      v46 = 4;
      sub_1800C7728(v48, v14);
      v15 = v4[6];
      v16 = *((_QWORD *)v4 + 8);
      v51 = 0;
      v27 = v15;
      v49 = &v27;
      v50 = 4;
      sub_1800C73C8(v52, v16);
      v17 = v4[18];
      v18 = *((_QWORD *)v4 + 10);
      v55 = 0;
      v24 = v17;
      v53 = &v24;
      v54 = 4;
      sub_1800C73C8(v56, v18);
      sub_1800C7728(v57, *((_QWORD *)v4 + 11));
      v19 = v4[24];
      v20 = *((_QWORD *)v4 + 13);
      v60 = 0;
      v25 = v19;
      v58 = &v25;
      v59 = 4;
      sub_1800C73C8(v61, v20);
      sub_1800C7728(v62, *((_QWORD *)v4 + 14));
      sub_1800AEDB0(v21, &unk_180642FA8, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 16, v36);
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 48);
    v6 = *(_DWORD **)(v5 + 40);
    if ( *v6 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v5 + 40), 0x400000000000LL) )
    {
      v22 = *(_DWORD *)(v7 + 84);
      v32 = 0;
      v25 = v22;
      v30 = &v25;
      v31 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 0;
      v24 = CurrentThreadId;
      v34 = 4;
      v33 = &v24;
      sub_1800AEDB0(v6, &unk_180642F51, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 4, v29);
    }
  }
  return sub_1800A397C(a1);
}
