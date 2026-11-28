/*
 * XREFs of sub_18013ADA0 @ 0x18013ADA0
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

__int64 __fastcall sub_18013ADA0(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // r9
  _DWORD *v6; // rdi
  __int64 v7; // r9
  int v8; // eax
  DWORD CurrentThreadId; // eax
  __int64 v11; // rax
  int v12; // eax
  void *v13; // rdx
  void *v14; // rdx
  int v15; // ecx
  const WCHAR *v16; // rdx
  int v17; // ecx
  void *v18; // rdx
  DWORD v19; // ecx
  void *v20; // rdx
  int v21; // ecx
  void *v22; // rdx
  __int64 v23; // r10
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
  const WCHAR *v48[3]; // [rsp+108h] [rbp+0h] BYREF
  int v49; // [rsp+120h] [rbp+18h]
  int v50; // [rsp+124h] [rbp+1Ch]
  char v51[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v52; // [rsp+138h] [rbp+30h]
  int v53; // [rsp+140h] [rbp+38h]
  int v54; // [rsp+144h] [rbp+3Ch]
  char v55[16]; // [rsp+148h] [rbp+40h] BYREF
  const WCHAR *v56[3]; // [rsp+158h] [rbp+50h] BYREF
  int v57; // [rsp+170h] [rbp+68h]
  int v58; // [rsp+174h] [rbp+6Ch]
  char v59[16]; // [rsp+178h] [rbp+70h] BYREF
  const WCHAR *v60; // [rsp+188h] [rbp+80h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  sub_18010D2F0(a1);
  if ( v4 )
  {
    v11 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v11 + 40) > 5u && sub_18010E4F4(*(_QWORD *)(v11 + 40), 0x400000000000LL) )
    {
      v12 = v4[1];
      v13 = (void *)*((_QWORD *)v4 + 6);
      v39 = 0;
      v26 = v12;
      v37 = &v26;
      v38 = 4;
      sub_1800C73C8((__int64)v40, v13);
      v14 = (void *)*((_QWORD *)v4 + 15);
      v43 = 0;
      v41 = v4 + 14;
      v42 = 4;
      sub_1800C73C8((__int64)v44, v14);
      v15 = *v4;
      v16 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v47 = 0;
      v28 = v15;
      v45 = &v28;
      v46 = 4;
      sub_1800C7728(v48, v16);
      v17 = v4[6];
      v18 = (void *)*((_QWORD *)v4 + 8);
      v50 = 0;
      v27 = v17;
      v48[2] = (const WCHAR *)&v27;
      v49 = 4;
      sub_1800C73C8((__int64)v51, v18);
      v19 = v4[18];
      v20 = (void *)*((_QWORD *)v4 + 10);
      v54 = 0;
      v24 = v19;
      v52 = &v24;
      v53 = 4;
      sub_1800C73C8((__int64)v55, v20);
      sub_1800C7728(v56, *((const WCHAR **)v4 + 11));
      v21 = v4[24];
      v22 = (void *)*((_QWORD *)v4 + 13);
      v58 = 0;
      v25 = v21;
      v56[2] = (const WCHAR *)&v25;
      v57 = 4;
      sub_1800C73C8((__int64)v59, v22);
      sub_1800C7728(&v60, *((const WCHAR **)v4 + 14));
      sub_1800AEDB0(
        v23,
        byte_18064D4CB,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x10u,
        (PEVENT_DATA_DESCRIPTOR)v36);
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 48);
    v6 = *(_DWORD **)(v5 + 40);
    if ( *v6 > 5u && sub_18010E4F4(*(_QWORD *)(v5 + 40), 0x400000000000LL) )
    {
      v8 = *(_DWORD *)(v7 + 84);
      v32 = 0;
      v25 = v8;
      v30 = &v25;
      v31 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 0;
      v24 = CurrentThreadId;
      v34 = 4;
      v33 = &v24;
      sub_1800AEDB0(
        (__int64)v6,
        byte_18064D490,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v29);
    }
  }
  return sub_1800A397C(a1);
}
