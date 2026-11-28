/*
 * XREFs of sub_180484180 @ 0x180484180
 * Callers:
 *     sub_180486F50 @ 0x180486F50 (sub_180486F50.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180484180(__int64 a1, unsigned __int8 a2, int a3, int a4)
{
  int *v4; // rsi
  int v7; // eax
  int *v8; // rsi
  __int64 v9; // rax
  void *v10; // rdx
  void *v11; // rdx
  const WCHAR *v12; // rdx
  void *v13; // rdx
  void *v14; // rdx
  void *v15; // rdx
  __int64 v16; // r10
  unsigned __int8 *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r9
  _DWORD *v20; // rsi
  __int64 v21; // r9
  DWORD CurrentThreadId; // eax
  int *v23; // rsi
  __int64 v24; // rax
  void *v25; // rdx
  void *v26; // rdx
  const WCHAR *v27; // rdx
  void *v28; // rdx
  void *v29; // rdx
  void *v30; // rdx
  __int64 v31; // r9
  __int64 v32; // r9
  DWORD v33; // eax
  ULONG v35; // [rsp+28h] [rbp-E0h]
  _EVENT_DATA_DESCRIPTOR *v36; // [rsp+30h] [rbp-D8h]
  int v37; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v38; // [rsp+3Ch] [rbp-CCh] BYREF
  int v39; // [rsp+40h] [rbp-C8h] BYREF
  int v40; // [rsp+44h] [rbp-C4h] BYREF
  int v41; // [rsp+48h] [rbp-C0h] BYREF
  int v42; // [rsp+4Ch] [rbp-BCh] BYREF
  _BYTE v43[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v44; // [rsp+78h] [rbp-90h]
  __int64 v45; // [rsp+80h] [rbp-88h]
  _BYTE v46[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v47; // [rsp+98h] [rbp-70h]
  __int64 v48; // [rsp+A0h] [rbp-68h]
  _BYTE v49[16]; // [rsp+A8h] [rbp-60h] BYREF
  DWORD *v50; // [rsp+B8h] [rbp-50h]
  __int64 v51; // [rsp+C0h] [rbp-48h]
  const WCHAR *v52[2]; // [rsp+C8h] [rbp-40h] BYREF
  int *v53; // [rsp+D8h] [rbp-30h]
  __int64 v54; // [rsp+E0h] [rbp-28h]
  _BYTE v55[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v56; // [rsp+F8h] [rbp-10h]
  __int64 v57; // [rsp+100h] [rbp-8h]
  _BYTE v58[16]; // [rsp+108h] [rbp+0h] BYREF
  const WCHAR *v59[2]; // [rsp+118h] [rbp+10h] BYREF
  DWORD *v60; // [rsp+128h] [rbp+20h]
  __int64 v61; // [rsp+130h] [rbp+28h]
  _BYTE v62[16]; // [rsp+138h] [rbp+30h] BYREF
  const WCHAR *v63[8]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v64[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v65; // [rsp+1A8h] [rbp+A0h]
  __int64 v66; // [rsp+1B0h] [rbp+A8h]
  DWORD *v67; // [rsp+1B8h] [rbp+B0h]
  __int64 v68; // [rsp+1C0h] [rbp+B8h]
  int *v69; // [rsp+1C8h] [rbp+C0h]
  __int64 v70; // [rsp+1D0h] [rbp+C8h]
  int *v71; // [rsp+1D8h] [rbp+D0h]
  __int64 v72; // [rsp+1E0h] [rbp+D8h]
  int *v73; // [rsp+1E8h] [rbp+E0h]
  __int64 v74; // [rsp+1F0h] [rbp+E8h]
  int v75; // [rsp+248h] [rbp+140h] BYREF
  int v76; // [rsp+250h] [rbp+148h] BYREF

  v76 = a4;
  v75 = a3;
  v4 = *(int **)(a1 + 48);
  v7 = v4[21];
  if ( a3 )
  {
    if ( v7 < 0 && v7 == v4[23] )
      v8 = v4 + 22;
    else
      v8 = 0LL;
    sub_18010D2F0(a1);
    if ( v8 )
    {
      v9 = *(_QWORD *)(a1 + 48);
      if ( **(_DWORD **)(v9 + 40) > 5u && sub_18010E4F4(*(_QWORD *)(v9 + 40), 0x400000000000LL) )
      {
        v10 = (void *)*((_QWORD *)v8 + 6);
        v42 = v8[1];
        v44 = &v42;
        v45 = 4LL;
        sub_1800C73C8((__int64)v46, v10);
        v11 = (void *)*((_QWORD *)v8 + 15);
        v47 = v8 + 14;
        v48 = 4LL;
        sub_1800C73C8((__int64)v49, v11);
        v12 = (const WCHAR *)*((_QWORD *)v8 + 2);
        v41 = *v8;
        v50 = (DWORD *)&v41;
        v51 = 4LL;
        sub_1800C7728(v52, v12);
        v13 = (void *)*((_QWORD *)v8 + 8);
        v40 = v8[6];
        v53 = &v40;
        v54 = 4LL;
        sub_1800C73C8((__int64)v55, v13);
        v14 = (void *)*((_QWORD *)v8 + 10);
        v39 = v8[18];
        v56 = &v39;
        v57 = 4LL;
        sub_1800C73C8((__int64)v58, v14);
        sub_1800C7728(v59, *((const WCHAR **)v8 + 11));
        v15 = (void *)*((_QWORD *)v8 + 13);
        v38 = v8[24];
        v60 = &v38;
        v61 = 4LL;
        sub_1800C73C8((__int64)v62, v15);
        sub_1800C7728(v63, *((const WCHAR **)v8 + 14));
        v37 = a2;
        v17 = (unsigned __int8 *)&unk_18064EF2C;
        v63[2] = (const WCHAR *)&v75;
        v63[4] = (const WCHAR *)&v37;
        v63[6] = (const WCHAR *)&v76;
        v36 = (_EVENT_DATA_DESCRIPTOR *)v43;
        v35 = 19;
        v63[3] = (const WCHAR *)4;
        v63[5] = (const WCHAR *)4;
        v63[7] = (const WCHAR *)4;
LABEL_10:
        v18 = v16;
LABEL_26:
        sub_1800AEDB0(v18, v17, (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, v35, v36);
        return sub_1800A397C(a1);
      }
      return sub_1800A397C(a1);
    }
    v19 = *(_QWORD *)(a1 + 48);
    v20 = *(_DWORD **)(v19 + 40);
    if ( *v20 <= 5u || !sub_18010E4F4(*(_QWORD *)(v19 + 40), 0x400000000000LL) )
      return sub_1800A397C(a1);
    v37 = *(_DWORD *)(v21 + 84);
    v65 = &v37;
    v66 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v68 = 4LL;
    v17 = (unsigned __int8 *)&unk_18064EEB9;
    v38 = CurrentThreadId;
    v67 = &v38;
    v69 = &v75;
    v39 = a2;
    v71 = &v39;
    v73 = &v76;
    v36 = (_EVENT_DATA_DESCRIPTOR *)v64;
    v35 = 7;
    v70 = 4LL;
    v72 = 4LL;
    v74 = 4LL;
LABEL_25:
    v18 = (__int64)v20;
    goto LABEL_26;
  }
  if ( v7 < 0 && v7 == v4[23] )
    v23 = v4 + 22;
  else
    v23 = 0LL;
  sub_18010D2F0(a1);
  if ( !v23 )
  {
    v31 = *(_QWORD *)(a1 + 48);
    v20 = *(_DWORD **)(v31 + 40);
    if ( *v20 <= 5u || !sub_18010E4F4(*(_QWORD *)(v31 + 40), 0x400000000000LL) )
      return sub_1800A397C(a1);
    v37 = *(_DWORD *)(v32 + 84);
    v65 = &v37;
    v66 = 4LL;
    v33 = GetCurrentThreadId();
    v68 = 4LL;
    v17 = (unsigned __int8 *)&unk_18064EE72;
    v38 = v33;
    v67 = &v38;
    v36 = (_EVENT_DATA_DESCRIPTOR *)v64;
    v35 = 4;
    goto LABEL_25;
  }
  v24 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v24 + 40) > 5u && sub_18010E4F4(*(_QWORD *)(v24 + 40), 0x400000000000LL) )
  {
    v25 = (void *)*((_QWORD *)v23 + 6);
    v37 = v23[1];
    v44 = &v37;
    v45 = 4LL;
    sub_1800C73C8((__int64)v46, v25);
    v26 = (void *)*((_QWORD *)v23 + 15);
    v47 = v23 + 14;
    v48 = 4LL;
    sub_1800C73C8((__int64)v49, v26);
    v27 = (const WCHAR *)*((_QWORD *)v23 + 2);
    v38 = *v23;
    v50 = &v38;
    v51 = 4LL;
    sub_1800C7728(v52, v27);
    v28 = (void *)*((_QWORD *)v23 + 8);
    v39 = v23[6];
    v53 = &v39;
    v54 = 4LL;
    sub_1800C73C8((__int64)v55, v28);
    v29 = (void *)*((_QWORD *)v23 + 10);
    v40 = v23[18];
    v56 = &v40;
    v57 = 4LL;
    sub_1800C73C8((__int64)v58, v29);
    sub_1800C7728(v59, *((const WCHAR **)v23 + 11));
    v30 = (void *)*((_QWORD *)v23 + 13);
    v41 = v23[24];
    v60 = (DWORD *)&v41;
    v61 = 4LL;
    sub_1800C73C8((__int64)v62, v30);
    sub_1800C7728(v63, *((const WCHAR **)v23 + 14));
    v36 = (_EVENT_DATA_DESCRIPTOR *)v43;
    v17 = (unsigned __int8 *)&unk_18064F066;
    v35 = 16;
    goto LABEL_10;
  }
  return sub_1800A397C(a1);
}
