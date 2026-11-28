/*
 * XREFs of sub_1800C7770 @ 0x1800C7770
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

__int64 __fastcall sub_1800C7770(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rax
  _DWORD *v6; // rdi
  int v7; // eax
  DWORD CurrentThreadId; // eax
  int v10; // eax
  void *v11; // rdx
  void *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ecx
  void *v16; // rdx
  int v17; // ecx
  void *v18; // rdx
  int v19; // ecx
  void *v20; // rdx
  DWORD v21; // ecx
  void *v22; // rdx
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
  const WCHAR *v43[3]; // [rsp+C8h] [rbp-40h] BYREF
  int v44; // [rsp+E0h] [rbp-28h]
  int v45; // [rsp+E4h] [rbp-24h]
  char v46[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v47; // [rsp+F8h] [rbp-10h]
  int v48; // [rsp+100h] [rbp-8h]
  int v49; // [rsp+104h] [rbp-4h]
  char v50[16]; // [rsp+108h] [rbp+0h] BYREF
  const WCHAR *v51[3]; // [rsp+118h] [rbp+10h] BYREF
  int v52; // [rsp+130h] [rbp+28h]
  int v53; // [rsp+134h] [rbp+2Ch]
  char v54[16]; // [rsp+138h] [rbp+30h] BYREF
  const WCHAR *v55[3]; // [rsp+148h] [rbp+40h] BYREF
  int v56; // [rsp+160h] [rbp+58h]
  int v57; // [rsp+164h] [rbp+5Ch]
  int *v58; // [rsp+168h] [rbp+60h]
  int v59; // [rsp+170h] [rbp+68h]
  int v60; // [rsp+174h] [rbp+6Ch]
  char v61[16]; // [rsp+178h] [rbp+70h] BYREF
  char v62[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v63; // [rsp+1A8h] [rbp+A0h]
  int v64; // [rsp+1B0h] [rbp+A8h]
  int v65; // [rsp+1B4h] [rbp+ACh]
  DWORD *v66; // [rsp+1B8h] [rbp+B0h]
  int v67; // [rsp+1C0h] [rbp+B8h]
  int v68; // [rsp+1C4h] [rbp+BCh]

  v1 = *(int **)(a1 + 48);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  sub_1800C715C(a1);
  v5 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    if ( **(_DWORD **)(v5 + 40) > 5u )
    {
      v10 = v4[1];
      v11 = (void *)*((_QWORD *)v4 + 6);
      v34 = 0;
      v29 = v10;
      v32 = &v29;
      v33 = 4;
      sub_1800C73C8((__int64)v35, v11);
      v12 = (void *)*((_QWORD *)v4 + 15);
      v38 = 0;
      v36 = v4 + 14;
      v37 = 4;
      sub_1800C73C8((__int64)v39, v12);
      v13 = *v4;
      v14 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v42 = 0;
      v27 = v13;
      v40 = &v27;
      v41 = 4;
      sub_1800C7728(v43, v14);
      v15 = v4[6];
      v16 = (void *)*((_QWORD *)v4 + 8);
      v45 = 0;
      v28 = v15;
      v43[2] = (const WCHAR *)&v28;
      v44 = 4;
      sub_1800C73C8((__int64)v46, v16);
      v17 = v4[18];
      v18 = (void *)*((_QWORD *)v4 + 10);
      v49 = 0;
      v30 = v17;
      v47 = &v30;
      v48 = 4;
      sub_1800C73C8((__int64)v50, v18);
      sub_1800C7728(v51, *((const WCHAR **)v4 + 11));
      v19 = v4[24];
      v20 = (void *)*((_QWORD *)v4 + 13);
      v53 = 0;
      v26 = v19;
      v51[2] = (const WCHAR *)&v26;
      v52 = 4;
      sub_1800C73C8((__int64)v54, v20);
      sub_1800C7728(v55, *((const WCHAR **)v4 + 14));
      v21 = v4[2];
      v57 = 0;
      v60 = 0;
      v22 = (void *)*((_QWORD *)v4 + 5);
      v55[2] = (const WCHAR *)&v25;
      v24 = v4[15];
      v25 = v21;
      v58 = &v24;
      v56 = 4;
      v59 = 4;
      sub_1800C73C8((__int64)v61, v22);
      sub_1800AEDB0(
        v23,
        byte_180645E20,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x13u,
        (PEVENT_DATA_DESCRIPTOR)v31);
    }
  }
  else
  {
    v6 = *(_DWORD **)(v5 + 40);
    if ( *v6 > 5u )
    {
      v7 = *(_DWORD *)(v5 + 84);
      v65 = 0;
      v24 = v7;
      v63 = &v24;
      v64 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v68 = 0;
      v25 = CurrentThreadId;
      v67 = 4;
      v66 = &v25;
      sub_1800AEDB0(
        (__int64)v6,
        byte_180645F57,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v62);
    }
  }
  return sub_1800A397C(a1);
}
