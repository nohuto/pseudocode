/*
 * XREFs of sub_1800E3B78 @ 0x1800E3B78
 * Callers:
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 * Callees:
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C3B90 @ 0x1800C3B90 (sub_1800C3B90.c)
 *     sub_1800C715C @ 0x1800C715C (sub_1800C715C.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800DF4C0 @ 0x1800DF4C0 (sub_1800DF4C0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void sub_1800E3B78(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 *a3, char a4, int a5, ...)
{
  int (__fastcall **v8)(_QWORD, void *, __int64 *); // rax
  __int64 v9; // rax
  int (__fastcall **v10)(_QWORD, void *, __int64 *); // rax
  int (__fastcall **v11)(_QWORD, void *, __int64 *); // rax
  int *v12; // rax
  int v13; // ecx
  int *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // r15
  DWORD CurrentThreadId; // eax
  const WCHAR *v18; // rsi
  const WCHAR *v19; // rcx
  const WCHAR *v20; // rdx
  __int64 v21; // rax
  const WCHAR *v22; // rdi
  LPWSTR FileNameW; // rax
  __int64 v24; // rcx
  const GUID *v25; // r8
  REGHANDLE v26; // rcx
  void *v27; // rdi
  volatile signed __int32 *v28; // rbx
  __int64 (__fastcall *v29)(volatile signed __int32 *); // rsi
  void *v30; // rdx
  void *v31; // rdx
  const WCHAR *v32; // rdx
  void *v33; // rdx
  void *v34; // rdx
  void *v35; // rdx
  int v36; // ecx
  void *v37; // rdx
  const WCHAR *v38; // rdx
  const WCHAR *v39; // rax
  int v40; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v41[4]; // [rsp+34h] [rbp-CCh] BYREF
  volatile signed __int32 *v42; // [rsp+38h] [rbp-C8h] BYREF
  int v43; // [rsp+40h] [rbp-C0h] BYREF
  int v44; // [rsp+44h] [rbp-BCh] BYREF
  int v45; // [rsp+48h] [rbp-B8h] BYREF
  int v46; // [rsp+4Ch] [rbp-B4h] BYREF
  int v47; // [rsp+50h] [rbp-B0h] BYREF
  int v48; // [rsp+54h] [rbp-ACh] BYREF
  int v49; // [rsp+58h] [rbp-A8h] BYREF
  int v50; // [rsp+5Ch] [rbp-A4h] BYREF
  int v51; // [rsp+60h] [rbp-A0h] BYREF
  int v52; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD v53; // [rsp+68h] [rbp-98h] BYREF
  int v54; // [rsp+6Ch] [rbp-94h] BYREF
  int v55; // [rsp+70h] [rbp-90h] BYREF
  LPCWSTR pszPath; // [rsp+78h] [rbp-88h] BYREF
  __int64 v57; // [rsp+80h] [rbp-80h]
  __int64 v58; // [rsp+88h] [rbp-78h]
  LPVOID pv[3]; // [rsp+90h] [rbp-70h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v61; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v63; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v64[2]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *UserData; // [rsp+E0h] [rbp-20h] BYREF
  int v66; // [rsp+E8h] [rbp-18h]
  int v67; // [rsp+ECh] [rbp-14h]
  void *v68; // [rsp+F0h] [rbp-10h]
  int v69; // [rsp+F8h] [rbp-8h]
  int v70; // [rsp+FCh] [rbp-4h]
  int *v71; // [rsp+100h] [rbp+0h]
  __int64 v72; // [rsp+108h] [rbp+8h]
  DWORD *v73; // [rsp+110h] [rbp+10h]
  __int64 v74; // [rsp+118h] [rbp+18h]
  const WCHAR *v75; // [rsp+120h] [rbp+20h]
  int v76; // [rsp+128h] [rbp+28h]
  int v77; // [rsp+12Ch] [rbp+2Ch]
  const WCHAR *v78; // [rsp+130h] [rbp+30h]
  int v79; // [rsp+138h] [rbp+38h]
  int v80; // [rsp+13Ch] [rbp+3Ch]
  _BYTE *v81; // [rsp+140h] [rbp+40h]
  __int64 v82; // [rsp+148h] [rbp+48h]
  __int64 *v83; // [rsp+150h] [rbp+50h]
  __int64 v84; // [rsp+158h] [rbp+58h]
  char *v85; // [rsp+160h] [rbp+60h]
  __int64 v86; // [rsp+168h] [rbp+68h]
  __int64 *v87; // [rsp+170h] [rbp+70h]
  __int64 v88; // [rsp+178h] [rbp+78h]
  char *v89; // [rsp+180h] [rbp+80h]
  __int64 v90; // [rsp+188h] [rbp+88h]
  char *v91; // [rsp+190h] [rbp+90h]
  __int64 v92; // [rsp+198h] [rbp+98h]
  int *v93; // [rsp+1A0h] [rbp+A0h]
  __int64 v94; // [rsp+1A8h] [rbp+A8h]
  va_list v95; // [rsp+1B0h] [rbp+B0h]
  __int64 v96; // [rsp+1B8h] [rbp+B8h]
  int *v97; // [rsp+1C0h] [rbp+C0h]
  __int64 v98; // [rsp+1C8h] [rbp+C8h]
  __int64 *v99; // [rsp+1D0h] [rbp+D0h]
  __int64 v100; // [rsp+1D8h] [rbp+D8h]
  char *v101; // [rsp+1E0h] [rbp+E0h]
  __int64 v102; // [rsp+1E8h] [rbp+E8h]
  _QWORD *v103; // [rsp+1F0h] [rbp+F0h]
  __int64 v104; // [rsp+1F8h] [rbp+F8h]
  char *v105; // [rsp+200h] [rbp+100h]
  __int64 v106; // [rsp+208h] [rbp+108h]
  char v107[32]; // [rsp+210h] [rbp+110h] BYREF
  int *v108; // [rsp+230h] [rbp+130h]
  __int64 v109; // [rsp+238h] [rbp+138h]
  char v110[16]; // [rsp+240h] [rbp+140h] BYREF
  int *v111; // [rsp+250h] [rbp+150h]
  __int64 v112; // [rsp+258h] [rbp+158h]
  char v113[16]; // [rsp+260h] [rbp+160h] BYREF
  int *v114; // [rsp+270h] [rbp+170h]
  __int64 v115; // [rsp+278h] [rbp+178h]
  const WCHAR *v116[4]; // [rsp+280h] [rbp+180h] BYREF
  char v117[16]; // [rsp+2A0h] [rbp+1A0h] BYREF
  int *v118; // [rsp+2B0h] [rbp+1B0h]
  __int64 v119; // [rsp+2B8h] [rbp+1B8h]
  char v120[16]; // [rsp+2C0h] [rbp+1C0h] BYREF
  const WCHAR *v121[4]; // [rsp+2D0h] [rbp+1D0h] BYREF
  char v122[16]; // [rsp+2F0h] [rbp+1F0h] BYREF
  const WCHAR *v123[6]; // [rsp+300h] [rbp+200h] BYREF
  char v124[16]; // [rsp+330h] [rbp+230h] BYREF
  const WCHAR *v125; // [rsp+340h] [rbp+240h] BYREF
  const WCHAR *v126[28]; // [rsp+350h] [rbp+250h] BYREF
  char v127; // [rsp+4A8h] [rbp+3A8h] BYREF
  va_list va; // [rsp+4B8h] [rbp+3B8h] BYREF

  va_start(va, a5);
  v127 = a4;
  pv[1] = (LPVOID)-1LL;
  pv[0] = 0LL;
  pv[2] = (LPVOID)-1LL;
  sub_1800C3B90(a2, (__int64)pv);
  v8 = *a2;
  pszPath = 0LL;
  v57 = -1LL;
  v58 = -1LL;
  ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), LPCWSTR *))v8[14])(a2, &pszPath);
  (*(void (__fastcall **)(__int64 *, _BYTE *))(*a3 + 24))(a3, v41);
  v9 = *a3;
  v61 = 0LL;
  v62 = 0LL;
  (*(void (__fastcall **)(__int64 *, __int64 *))(v9 + 88))(a3, &v61);
  v10 = *a2;
  v63 = 0LL;
  v64[0] = 0LL;
  ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))v10[13])(a2, &v63);
  v11 = *a2;
  v40 = 0;
  v42 = 0LL;
  if ( v11[10](a2, &unk_1805F5C48, (__int64 *)&v42) >= 0 )
    (*(void (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v42 + 32LL))(v42, &v40);
  v12 = *(int **)(a1 + 48);
  v13 = v12[21];
  if ( v13 >= 0 || (v14 = v12 + 22, v13 != v12[23]) )
    v14 = 0LL;
  sub_1800C715C(a1);
  v15 = *(_QWORD *)(a1 + 48);
  v16 = *(_QWORD *)(v15 + 40);
  if ( !v14 )
  {
    if ( *(_DWORD *)v16 > 5u )
    {
      v43 = *(_DWORD *)(v15 + 84);
      v71 = &v43;
      v72 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v18 = &pszDefault;
      v74 = 4LL;
      v53 = CurrentThreadId;
      v19 = &pszDefault;
      v20 = &pszDefault;
      v73 = &v53;
      if ( pv[0] )
        v19 = (const WCHAR *)pv[0];
      LODWORD(v21) = 0;
      if ( v19 )
      {
        v20 = v19;
        v21 = -1LL;
        do
          ++v21;
        while ( v19[v21] );
      }
      v22 = pszPath;
      v76 = 2 * v21 + 2;
      FileNameW = 0LL;
      v75 = v20;
      v77 = 0;
      if ( pszPath )
      {
        if ( PathIsFileSpecW(pszPath) )
          FileNameW = (LPWSTR)v22;
        else
          FileNameW = PathFindFileNameW(v22);
      }
      LODWORD(v24) = 0;
      if ( FileNameW )
      {
        v18 = FileNameW;
        v24 = -1LL;
        do
          ++v24;
        while ( FileNameW[v24] );
      }
      v78 = v18;
      v79 = 2 * v24 + 2;
      v80 = 0;
      v81 = v41;
      v83 = &v61;
      v85 = (char *)&v61 + 4;
      v87 = &v62;
      v89 = (char *)&v62 + 4;
      v91 = &v127;
      v44 = a5;
      v93 = &v44;
      va_copy(v95, va);
      v46 = v40;
      v97 = &v46;
      v99 = &v63;
      v101 = (char *)&v63 + 4;
      v103 = v64;
      v105 = (char *)v64 + 4;
      v82 = 4LL;
      v84 = 4LL;
      v86 = 4LL;
      v88 = 4LL;
      v90 = 4LL;
      v92 = 1LL;
      v94 = 4LL;
      v96 = 1LL;
      v98 = 4LL;
      v100 = 4LL;
      v102 = 4LL;
      v104 = 4LL;
      v106 = 4LL;
      v25 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v16 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180652004 - (unsigned int)&unk_180640368) | 0xB000000;
      v26 = *(_QWORD *)(v16 + 32);
      EventDescriptor.Keyword = 0LL;
      v66 = *UserData;
      v68 = &unk_18065200F;
      v70 = 1;
      v67 = 2;
      v69 = 256;
      EventWriteTransfer(v26, &EventDescriptor, v25, 0LL, 0x13u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    goto LABEL_19;
  }
  if ( *(_DWORD *)v16 <= 5u )
  {
LABEL_19:
    v27 = pv[0];
    goto LABEL_20;
  }
  v30 = (void *)*((_QWORD *)v14 + 6);
  v52 = v14[1];
  v108 = &v52;
  v109 = 4LL;
  sub_1800C73C8((__int64)v110, v30);
  v31 = (void *)*((_QWORD *)v14 + 15);
  v111 = v14 + 14;
  v112 = 4LL;
  sub_1800C73C8((__int64)v113, v31);
  v32 = (const WCHAR *)*((_QWORD *)v14 + 2);
  v48 = *v14;
  v114 = &v48;
  v115 = 4LL;
  sub_1800C7728(v116, v32);
  v33 = (void *)*((_QWORD *)v14 + 8);
  v45 = v14[6];
  v116[2] = (const WCHAR *)&v45;
  v116[3] = (const WCHAR *)4;
  sub_1800C73C8((__int64)v117, v33);
  v34 = (void *)*((_QWORD *)v14 + 10);
  v51 = v14[18];
  v118 = &v51;
  v119 = 4LL;
  sub_1800C73C8((__int64)v120, v34);
  sub_1800C7728(v121, *((const WCHAR **)v14 + 11));
  v35 = (void *)*((_QWORD *)v14 + 13);
  v47 = v14[24];
  v121[2] = (const WCHAR *)&v47;
  v121[3] = (const WCHAR *)4;
  sub_1800C73C8((__int64)v122, v35);
  sub_1800C7728(v123, *((const WCHAR **)v14 + 14));
  v36 = v14[2];
  v37 = (void *)*((_QWORD *)v14 + 5);
  v123[2] = (const WCHAR *)&v50;
  v49 = v14[15];
  v50 = v36;
  v123[4] = (const WCHAR *)&v49;
  v123[3] = (const WCHAR *)4;
  v123[5] = (const WCHAR *)4;
  sub_1800C73C8((__int64)v124, v37);
  v27 = pv[0];
  v38 = &pszDefault;
  if ( pv[0] )
    v38 = (const WCHAR *)pv[0];
  sub_1800C7728(&v125, v38);
  v39 = sub_18004B48C(pszPath);
  sub_1800C7728(v126, v39);
  v126[3] = (const WCHAR *)4;
  v126[4] = (const WCHAR *)&v61;
  v126[2] = (const WCHAR *)v41;
  v126[5] = (const WCHAR *)4;
  v126[6] = (const WCHAR *)&v61 + 2;
  v126[8] = (const WCHAR *)&v62;
  v126[10] = (const WCHAR *)&v62 + 2;
  v126[12] = (const WCHAR *)&v127;
  v54 = a5;
  v126[14] = (const WCHAR *)&v54;
  va_copy((va_list)&v126[16], va);
  v55 = v40;
  v126[18] = (const WCHAR *)&v55;
  v126[20] = (const WCHAR *)&v63;
  v126[22] = (const WCHAR *)&v63 + 2;
  v126[24] = (const WCHAR *)v64;
  v126[26] = (const WCHAR *)v64 + 2;
  v126[7] = (const WCHAR *)4;
  v126[9] = (const WCHAR *)4;
  v126[11] = (const WCHAR *)4;
  v126[13] = (const WCHAR *)1;
  v126[15] = (const WCHAR *)4;
  v126[17] = (const WCHAR *)1;
  v126[19] = (const WCHAR *)4;
  v126[21] = (const WCHAR *)4;
  v126[23] = (const WCHAR *)4;
  v126[25] = (const WCHAR *)4;
  v126[27] = (const WCHAR *)4;
  sub_1800AEDB0(
    v16,
    byte_180651CAC,
    (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
    0LL,
    0x22u,
    (PEVENT_DATA_DESCRIPTOR)v107);
LABEL_20:
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84((__int64 **)(a1 + 8));
  v28 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    v29 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL);
    if ( v29 == sub_1800DF4C0 )
      sub_1800DF4C0(v28);
    else
      v29(v28);
  }
  if ( pszPath )
  {
    CoTaskMemFree((LPVOID)pszPath);
    pszPath = 0LL;
  }
  v57 = 0LL;
  v58 = 0LL;
  if ( v27 )
    CoTaskMemFree(v27);
}
