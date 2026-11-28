/*
 * XREFs of sub_1802B4254 @ 0x1802B4254
 * Callers:
 *     sub_1802B5418 @ 0x1802B5418 (sub_1802B5418.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18021EF00 @ 0x18021EF00 (sub_18021EF00.c)
 */

__int64 __fastcall sub_1802B4254(__int64 a1, int a2, RTL_SRWLOCK *a3)
{
  int *v4; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rax
  int v8; // eax
  void *v9; // rdx
  void *v10; // rdx
  int v11; // ecx
  const WCHAR *v12; // rdx
  int v13; // ecx
  void *v14; // rdx
  DWORD v15; // ecx
  void *v16; // rdx
  int v17; // ecx
  void *v18; // rdx
  __int64 v19; // r10
  __int64 v20; // r9
  _DWORD *v21; // rdi
  __int64 v22; // r9
  int v23; // eax
  DWORD CurrentThreadId; // eax
  DWORD v26; // [rsp+38h] [rbp-D0h] BYREF
  int v27; // [rsp+3Ch] [rbp-CCh] BYREF
  int v28; // [rsp+40h] [rbp-C8h] BYREF
  int v29; // [rsp+44h] [rbp-C4h] BYREF
  int v30; // [rsp+48h] [rbp-C0h] BYREF
  char v31[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v32; // [rsp+78h] [rbp-90h]
  int v33; // [rsp+80h] [rbp-88h]
  int v34; // [rsp+84h] [rbp-84h]
  DWORD *v35; // [rsp+88h] [rbp-80h]
  int v36; // [rsp+90h] [rbp-78h]
  int v37; // [rsp+94h] [rbp-74h]
  char v38[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v39; // [rsp+B8h] [rbp-50h]
  int v40; // [rsp+C0h] [rbp-48h]
  int v41; // [rsp+C4h] [rbp-44h]
  char v42[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v43; // [rsp+D8h] [rbp-30h]
  int v44; // [rsp+E0h] [rbp-28h]
  int v45; // [rsp+E4h] [rbp-24h]
  char v46[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v47; // [rsp+F8h] [rbp-10h]
  int v48; // [rsp+100h] [rbp-8h]
  int v49; // [rsp+104h] [rbp-4h]
  const WCHAR *v50[3]; // [rsp+108h] [rbp+0h] BYREF
  int v51; // [rsp+120h] [rbp+18h]
  int v52; // [rsp+124h] [rbp+1Ch]
  char v53[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v54; // [rsp+138h] [rbp+30h]
  int v55; // [rsp+140h] [rbp+38h]
  int v56; // [rsp+144h] [rbp+3Ch]
  char v57[16]; // [rsp+148h] [rbp+40h] BYREF
  const WCHAR *v58[3]; // [rsp+158h] [rbp+50h] BYREF
  int v59; // [rsp+170h] [rbp+68h]
  int v60; // [rsp+174h] [rbp+6Ch]
  char v61[16]; // [rsp+178h] [rbp+70h] BYREF
  const WCHAR *v62; // [rsp+188h] [rbp+80h] BYREF

  if ( (_BYTE)a3 && a2 == -2147023673 )
    a2 = 0;
  sub_18021EF00(a1, a2, a3);
  v4 = *(int **)(a1 + 48);
  v5 = v4[21];
  if ( v5 < 0 && v5 == v4[23] )
    v6 = v4 + 22;
  else
    v6 = 0LL;
  sub_18010D2F0(a1);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v7 + 40) > 5u && sub_18010E4F4(*(_QWORD *)(v7 + 40), 0x400000000000LL) )
    {
      v8 = v6[1];
      v9 = (void *)*((_QWORD *)v6 + 6);
      v41 = 0;
      v28 = v8;
      v39 = &v28;
      v40 = 4;
      sub_1800C73C8((__int64)v42, v9);
      v10 = (void *)*((_QWORD *)v6 + 15);
      v45 = 0;
      v43 = v6 + 14;
      v44 = 4;
      sub_1800C73C8((__int64)v46, v10);
      v11 = *v6;
      v12 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v49 = 0;
      v30 = v11;
      v47 = &v30;
      v48 = 4;
      sub_1800C7728(v50, v12);
      v13 = v6[6];
      v14 = (void *)*((_QWORD *)v6 + 8);
      v52 = 0;
      v29 = v13;
      v50[2] = (const WCHAR *)&v29;
      v51 = 4;
      sub_1800C73C8((__int64)v53, v14);
      v15 = v6[18];
      v16 = (void *)*((_QWORD *)v6 + 10);
      v56 = 0;
      v26 = v15;
      v54 = &v26;
      v55 = 4;
      sub_1800C73C8((__int64)v57, v16);
      sub_1800C7728(v58, *((const WCHAR **)v6 + 11));
      v17 = v6[24];
      v18 = (void *)*((_QWORD *)v6 + 13);
      v60 = 0;
      v27 = v17;
      v58[2] = (const WCHAR *)&v27;
      v59 = 4;
      sub_1800C73C8((__int64)v61, v18);
      sub_1800C7728(&v62, *((const WCHAR **)v6 + 14));
      sub_1800AEDB0(
        v19,
        byte_180649145,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x10u,
        (PEVENT_DATA_DESCRIPTOR)v38);
    }
  }
  else
  {
    v20 = *(_QWORD *)(a1 + 48);
    v21 = *(_DWORD **)(v20 + 40);
    if ( *v21 > 5u && sub_18010E4F4(*(_QWORD *)(v20 + 40), 0x400000000000LL) )
    {
      v23 = *(_DWORD *)(v22 + 84);
      v34 = 0;
      v27 = v23;
      v32 = &v27;
      v33 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v37 = 0;
      v26 = CurrentThreadId;
      v36 = 4;
      v35 = &v26;
      sub_1800AEDB0(
        (__int64)v21,
        byte_180649253,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v31);
    }
  }
  return sub_1800A397C(a1);
}
