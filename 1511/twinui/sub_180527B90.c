/*
 * XREFs of sub_180527B90 @ 0x180527B90
 * Callers:
 *     sub_180526C50 @ 0x180526C50 (sub_180526C50.c)
 *     sub_180526D00 @ 0x180526D00 (sub_180526D00.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180298110 @ 0x180298110 (sub_180298110.c)
 */

__int64 __fastcall sub_180527B90(__int64 a1, __int64 a2, __int64 a3)
{
  int *v5; // rbx
  int v6; // eax
  int *v7; // rbx
  __int64 v8; // rax
  _DWORD *v9; // rdi
  int v10; // eax
  void *v11; // rdx
  void *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ecx
  void *v16; // rdx
  DWORD v17; // ecx
  void *v18; // rdx
  int v19; // ecx
  void *v20; // rdx
  const WCHAR *v21; // rax
  __int64 v22; // r9
  _DWORD *v23; // rbx
  __int64 v24; // r9
  int v25; // eax
  DWORD CurrentThreadId; // eax
  const WCHAR *v27; // rax
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v35[16]; // [rsp+50h] [rbp-B0h] BYREF
  char v36[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v37; // [rsp+80h] [rbp-80h]
  int v38; // [rsp+88h] [rbp-78h]
  int v39; // [rsp+8Ch] [rbp-74h]
  DWORD *v40; // [rsp+90h] [rbp-70h]
  int v41; // [rsp+98h] [rbp-68h]
  int v42; // [rsp+9Ch] [rbp-64h]
  _BYTE *v43; // [rsp+A0h] [rbp-60h]
  int v44; // [rsp+A8h] [rbp-58h]
  int v45; // [rsp+ACh] [rbp-54h]
  const WCHAR *v46; // [rsp+B0h] [rbp-50h] BYREF
  char v47[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v48; // [rsp+E0h] [rbp-20h]
  int v49; // [rsp+E8h] [rbp-18h]
  int v50; // [rsp+ECh] [rbp-14h]
  char v51[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v52; // [rsp+100h] [rbp+0h]
  int v53; // [rsp+108h] [rbp+8h]
  int v54; // [rsp+10Ch] [rbp+Ch]
  char v55[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v56; // [rsp+120h] [rbp+20h]
  int v57; // [rsp+128h] [rbp+28h]
  int v58; // [rsp+12Ch] [rbp+2Ch]
  const WCHAR *v59[3]; // [rsp+130h] [rbp+30h] BYREF
  int v60; // [rsp+148h] [rbp+48h]
  int v61; // [rsp+14Ch] [rbp+4Ch]
  char v62[16]; // [rsp+150h] [rbp+50h] BYREF
  DWORD *v63; // [rsp+160h] [rbp+60h]
  int v64; // [rsp+168h] [rbp+68h]
  int v65; // [rsp+16Ch] [rbp+6Ch]
  char v66[16]; // [rsp+170h] [rbp+70h] BYREF
  const WCHAR *v67[3]; // [rsp+180h] [rbp+80h] BYREF
  int v68; // [rsp+198h] [rbp+98h]
  int v69; // [rsp+19Ch] [rbp+9Ch]
  char v70[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  const WCHAR *v71[3]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v72; // [rsp+1C8h] [rbp+C8h]
  int v73; // [rsp+1CCh] [rbp+CCh]
  const WCHAR *v74; // [rsp+1D0h] [rbp+D0h] BYREF

  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 32LL))(a3, v35);
  (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a2 + 112LL))(a2, &pszPath);
  v5 = *(int **)(a1 + 48);
  v6 = v5[21];
  if ( v6 < 0 && v6 == v5[23] )
    v7 = v5 + 22;
  else
    v7 = 0LL;
  sub_18010D2F0(a1);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 48);
    v9 = *(_DWORD **)(v8 + 40);
    if ( *v9 > 5u && sub_18010E4F4(*(_QWORD *)(v8 + 40), 0x400000000000LL) )
    {
      v10 = v7[1];
      v11 = (void *)*((_QWORD *)v7 + 6);
      v50 = 0;
      v31 = v10;
      v48 = &v31;
      v49 = 4;
      sub_1800C73C8((__int64)v51, v11);
      v12 = (void *)*((_QWORD *)v7 + 15);
      v54 = 0;
      v52 = v7 + 14;
      v53 = 4;
      sub_1800C73C8((__int64)v55, v12);
      v13 = *v7;
      v14 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v58 = 0;
      v33 = v13;
      v56 = &v33;
      v57 = 4;
      sub_1800C7728(v59, v14);
      v15 = v7[6];
      v16 = (void *)*((_QWORD *)v7 + 8);
      v61 = 0;
      v32 = v15;
      v59[2] = (const WCHAR *)&v32;
      v60 = 4;
      sub_1800C73C8((__int64)v62, v16);
      v17 = v7[18];
      v18 = (void *)*((_QWORD *)v7 + 10);
      v65 = 0;
      v30 = v17;
      v63 = &v30;
      v64 = 4;
      sub_1800C73C8((__int64)v66, v18);
      sub_1800C7728(v67, *((const WCHAR **)v7 + 11));
      v19 = v7[24];
      v20 = (void *)*((_QWORD *)v7 + 13);
      v69 = 0;
      v29 = v19;
      v67[2] = (const WCHAR *)&v29;
      v68 = 4;
      sub_1800C73C8((__int64)v70, v20);
      sub_1800C7728(v71, *((const WCHAR **)v7 + 14));
      v73 = 0;
      v71[2] = (const WCHAR *)v35;
      v72 = 16;
      v21 = sub_180298110(pszPath);
      sub_1800C7728(&v74, v21);
      sub_1800AEDB0(
        (__int64)v9,
        byte_180656023,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x12u,
        (PEVENT_DATA_DESCRIPTOR)v47);
    }
  }
  else
  {
    v22 = *(_QWORD *)(a1 + 48);
    v23 = *(_DWORD **)(v22 + 40);
    if ( *v23 > 5u && sub_18010E4F4(*(_QWORD *)(v22 + 40), 0x400000000000LL) )
    {
      v25 = *(_DWORD *)(v24 + 84);
      v39 = 0;
      v29 = v25;
      v37 = &v29;
      v38 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v42 = 0;
      v45 = 0;
      v30 = CurrentThreadId;
      v40 = &v30;
      v43 = v35;
      v41 = 4;
      v44 = 16;
      v27 = sub_180298110(pszPath);
      sub_1800C7728(&v46, v27);
      sub_1800AEDB0(
        (__int64)v23,
        byte_18065626C,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v36);
    }
  }
  return sub_1800A397C(a1);
}
