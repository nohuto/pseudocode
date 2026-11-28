/*
 * XREFs of sub_180543790 @ 0x180543790
 * Callers:
 *     sub_18054271C @ 0x18054271C (sub_18054271C.c)
 *     sub_180543EC0 @ 0x180543EC0 (sub_180543EC0.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180543790(__int64 a1, const WCHAR *a2)
{
  int *v2; // rdi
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
  DWORD v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  char v31[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v32; // [rsp+70h] [rbp-90h]
  int v33; // [rsp+78h] [rbp-88h]
  int v34; // [rsp+7Ch] [rbp-84h]
  char v35[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v36; // [rsp+90h] [rbp-70h]
  int v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+9Ch] [rbp-64h]
  char v39[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v40; // [rsp+B0h] [rbp-50h]
  int v41; // [rsp+B8h] [rbp-48h]
  int v42; // [rsp+BCh] [rbp-44h]
  const WCHAR *v43[3]; // [rsp+C0h] [rbp-40h] BYREF
  int v44; // [rsp+D8h] [rbp-28h]
  int v45; // [rsp+DCh] [rbp-24h]
  char v46[16]; // [rsp+E0h] [rbp-20h] BYREF
  DWORD *v47; // [rsp+F0h] [rbp-10h]
  int v48; // [rsp+F8h] [rbp-8h]
  int v49; // [rsp+FCh] [rbp-4h]
  char v50[16]; // [rsp+100h] [rbp+0h] BYREF
  const WCHAR *v51[3]; // [rsp+110h] [rbp+10h] BYREF
  int v52; // [rsp+128h] [rbp+28h]
  int v53; // [rsp+12Ch] [rbp+2Ch]
  char v54[16]; // [rsp+130h] [rbp+30h] BYREF
  const WCHAR *v55; // [rsp+140h] [rbp+40h] BYREF
  const WCHAR *v56; // [rsp+150h] [rbp+50h] BYREF
  char v57[32]; // [rsp+160h] [rbp+60h] BYREF
  int *v58; // [rsp+180h] [rbp+80h]
  int v59; // [rsp+188h] [rbp+88h]
  int v60; // [rsp+18Ch] [rbp+8Ch]
  DWORD *v61; // [rsp+190h] [rbp+90h]
  int v62; // [rsp+198h] [rbp+98h]
  int v63; // [rsp+19Ch] [rbp+9Ch]
  const WCHAR *v64; // [rsp+1A0h] [rbp+A0h] BYREF

  v2 = *(int **)(a1 + 48);
  v5 = v2[21];
  if ( v5 < 0 && v5 == v2[23] )
    v6 = v2 + 22;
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
      v34 = 0;
      v28 = v8;
      v32 = &v28;
      v33 = 4;
      sub_1800C73C8((__int64)v35, v9);
      v10 = (void *)*((_QWORD *)v6 + 15);
      v38 = 0;
      v36 = v6 + 14;
      v37 = 4;
      sub_1800C73C8((__int64)v39, v10);
      v11 = *v6;
      v12 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v42 = 0;
      v30 = v11;
      v40 = &v30;
      v41 = 4;
      sub_1800C7728(v43, v12);
      v13 = v6[6];
      v14 = (void *)*((_QWORD *)v6 + 8);
      v45 = 0;
      v29 = v13;
      v43[2] = (const WCHAR *)&v29;
      v44 = 4;
      sub_1800C73C8((__int64)v46, v14);
      v15 = v6[18];
      v16 = (void *)*((_QWORD *)v6 + 10);
      v49 = 0;
      v26 = v15;
      v47 = &v26;
      v48 = 4;
      sub_1800C73C8((__int64)v50, v16);
      sub_1800C7728(v51, *((const WCHAR **)v6 + 11));
      v17 = v6[24];
      v18 = (void *)*((_QWORD *)v6 + 13);
      v53 = 0;
      v27 = v17;
      v51[2] = (const WCHAR *)&v27;
      v52 = 4;
      sub_1800C73C8((__int64)v54, v18);
      sub_1800C7728(&v55, *((const WCHAR **)v6 + 14));
      sub_1800C7728(&v56, a2);
      sub_1800AEDB0(
        v19,
        byte_1806565CA,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x11u,
        (PEVENT_DATA_DESCRIPTOR)v31);
    }
  }
  else
  {
    v20 = *(_QWORD *)(a1 + 48);
    v21 = *(_DWORD **)(v20 + 40);
    if ( *v21 > 5u && sub_18010E4F4(*(_QWORD *)(v20 + 40), 0x400000000000LL) )
    {
      v23 = *(_DWORD *)(v22 + 84);
      v60 = 0;
      v27 = v23;
      v58 = &v27;
      v59 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v63 = 0;
      v26 = CurrentThreadId;
      v62 = 4;
      v61 = &v26;
      sub_1800C7728(&v64, a2);
      sub_1800AEDB0(
        (__int64)v21,
        byte_18065657E,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v57);
    }
  }
  return sub_1800A397C(a1);
}
