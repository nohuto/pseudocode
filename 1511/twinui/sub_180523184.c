/*
 * XREFs of sub_180523184 @ 0x180523184
 * Callers:
 *     sub_1800499EC @ 0x1800499EC (sub_1800499EC.c)
 *     sub_180522BA0 @ 0x180522BA0 (sub_180522BA0.c)
 * Callees:
 *     sub_1800A36FC @ 0x1800A36FC (sub_1800A36FC.c)
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180523184(__int64 a1, int a2)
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
  int v15; // ecx
  void *v16; // rdx
  DWORD v17; // ecx
  void *v18; // rdx
  __int64 v19; // r10
  __int64 v20; // r9
  _DWORD *v21; // rdi
  __int64 v22; // r9
  int v23; // eax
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
  const WCHAR *v54[3]; // [rsp+110h] [rbp+10h] BYREF
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  char v57[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v58; // [rsp+140h] [rbp+40h]
  int v59; // [rsp+148h] [rbp+48h]
  int v60; // [rsp+14Ch] [rbp+4Ch]
  char v61[16]; // [rsp+150h] [rbp+50h] BYREF
  const WCHAR *v62[3]; // [rsp+160h] [rbp+60h] BYREF
  int v63; // [rsp+178h] [rbp+78h]
  int v64; // [rsp+17Ch] [rbp+7Ch]
  char v65[16]; // [rsp+180h] [rbp+80h] BYREF
  const WCHAR *v66[3]; // [rsp+190h] [rbp+90h] BYREF
  int v67; // [rsp+1A8h] [rbp+A8h]
  int v68; // [rsp+1ACh] [rbp+ACh]

  v2 = *(int **)(a1 + 48);
  v5 = v2[21];
  if ( v5 < 0 && v5 == v2[23] )
    v6 = v2 + 22;
  else
    v6 = 0LL;
  sub_1800A36FC(a1);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v7 + 40) > 5u && sub_18010E4F4(*(_QWORD *)(v7 + 40), 0x200000000000LL) )
    {
      v8 = v6[1];
      v9 = (void *)*((_QWORD *)v6 + 6);
      v45 = 0;
      v30 = v8;
      v43 = &v30;
      v44 = 4;
      sub_1800C73C8((__int64)v46, v9);
      v10 = (void *)*((_QWORD *)v6 + 15);
      v49 = 0;
      v47 = v6 + 14;
      v48 = 4;
      sub_1800C73C8((__int64)v50, v10);
      v11 = *v6;
      v12 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v53 = 0;
      v29 = v11;
      v51 = &v29;
      v52 = 4;
      sub_1800C7728(v54, v12);
      v13 = v6[6];
      v14 = (void *)*((_QWORD *)v6 + 8);
      v56 = 0;
      v31 = v13;
      v54[2] = (const WCHAR *)&v31;
      v55 = 4;
      sub_1800C73C8((__int64)v57, v14);
      v15 = v6[18];
      v16 = (void *)*((_QWORD *)v6 + 10);
      v60 = 0;
      v26 = v15;
      v58 = &v26;
      v59 = 4;
      sub_1800C73C8((__int64)v61, v16);
      sub_1800C7728(v62, *((const WCHAR **)v6 + 11));
      v17 = v6[24];
      v18 = (void *)*((_QWORD *)v6 + 13);
      v64 = 0;
      v27 = v17;
      v62[2] = (const WCHAR *)&v27;
      v63 = 4;
      sub_1800C73C8((__int64)v65, v18);
      sub_1800C7728(v66, *((const WCHAR **)v6 + 14));
      v68 = 0;
      v66[2] = (const WCHAR *)&v28;
      v28 = a2;
      v67 = 4;
      sub_1800AEDB0(
        v19,
        byte_180655365,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x11u,
        (PEVENT_DATA_DESCRIPTOR)v42);
    }
  }
  else
  {
    v20 = *(_QWORD *)(a1 + 48);
    v21 = *(_DWORD **)(v20 + 40);
    if ( *v21 > 5u && sub_18010E4F4(*(_QWORD *)(v20 + 40), 0x200000000000LL) )
    {
      v23 = *(_DWORD *)(v22 + 84);
      v35 = 0;
      v28 = v23;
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
      sub_1800AEDB0(
        (__int64)v21,
        byte_1806552FE,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v32);
    }
  }
  return sub_1800A397C(a1);
}
