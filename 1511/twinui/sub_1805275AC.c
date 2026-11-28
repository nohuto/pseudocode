/*
 * XREFs of sub_1805275AC @ 0x1805275AC
 * Callers:
 *     sub_180526760 @ 0x180526760 (sub_180526760.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010CB5C @ 0x18010CB5C (sub_18010CB5C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805275AC(__int64 a1, __int64 a2, __int64 *a3)
{
  int *v5; // rbx
  int v6; // eax
  int *v7; // rbx
  __int64 v8; // rax
  _DWORD *v9; // rdi
  void *v10; // rdx
  void *v11; // rdx
  const WCHAR *v12; // rdx
  void *v13; // rdx
  void *v14; // rdx
  void *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r9
  _DWORD *v18; // rdi
  __int64 v19; // r9
  __int64 v20; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v28[24]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v29[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  DWORD *p_CurrentThreadId; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  _BYTE *v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  int *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  _BYTE v38[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  _BYTE v41[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  _BYTE v44[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v45; // [rsp+120h] [rbp+20h]
  __int64 v46; // [rsp+128h] [rbp+28h]
  const WCHAR *v47[4]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v48[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v49; // [rsp+160h] [rbp+60h]
  __int64 v50; // [rsp+168h] [rbp+68h]
  _BYTE v51[16]; // [rsp+170h] [rbp+70h] BYREF
  const WCHAR *v52[4]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v53[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  const WCHAR *v54[6]; // [rsp+1B0h] [rbp+B0h] BYREF

  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v28);
  v5 = *(int **)(a1 + 48);
  v6 = v5[21];
  if ( v6 < 0 && v6 == v5[23] )
    v7 = v5 + 22;
  else
    v7 = 0LL;
  sub_18010CB5C(a1);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 48);
    v9 = *(_DWORD **)(v8 + 40);
    if ( *v9 > 5u && sub_18010E4F4(*(_QWORD *)(v8 + 40), 0x800000000000LL) )
    {
      v10 = (void *)*((_QWORD *)v7 + 6);
      v25 = v7[1];
      v39 = &v25;
      v40 = 4LL;
      sub_1800C73C8((__int64)v41, v10);
      v11 = (void *)*((_QWORD *)v7 + 15);
      v42 = v7 + 14;
      v43 = 4LL;
      sub_1800C73C8((__int64)v44, v11);
      v12 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v26 = *v7;
      v45 = &v26;
      v46 = 4LL;
      sub_1800C7728(v47, v12);
      v13 = (void *)*((_QWORD *)v7 + 8);
      v27 = v7[6];
      v47[2] = (const WCHAR *)&v27;
      v47[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v48, v13);
      v14 = (void *)*((_QWORD *)v7 + 10);
      v24 = v7[18];
      v49 = &v24;
      v50 = 4LL;
      sub_1800C73C8((__int64)v51, v14);
      sub_1800C7728(v52, *((const WCHAR **)v7 + 11));
      v15 = (void *)*((_QWORD *)v7 + 13);
      CurrentThreadId = v7[24];
      v52[2] = (const WCHAR *)&CurrentThreadId;
      v52[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v53, v15);
      sub_1800C7728(v54, *((const WCHAR **)v7 + 14));
      v16 = *a3;
      v54[2] = (const WCHAR *)v28;
      v54[3] = (const WCHAR *)16;
      v23 = (*(__int64 (__fastcall **)(__int64 *))(v16 + 24))(a3);
      v54[5] = (const WCHAR *)4;
      v54[4] = (const WCHAR *)&v23;
      sub_1800AEDB0(
        (__int64)v9,
        byte_1806559DD,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x12u,
        (PEVENT_DATA_DESCRIPTOR)v38);
    }
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 48);
    v18 = *(_DWORD **)(v17 + 40);
    if ( *v18 > 5u && sub_18010E4F4(*(_QWORD *)(v17 + 40), 0x800000000000LL) )
    {
      v23 = *(_DWORD *)(v19 + 84);
      v30 = &v23;
      v31 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v34 = v28;
      v20 = *a3;
      v33 = 4LL;
      v35 = 16LL;
      v24 = (*(__int64 (__fastcall **)(__int64 *))(v20 + 24))(a3);
      v37 = 4LL;
      v36 = &v24;
      sub_1800AEDB0(
        (__int64)v18,
        byte_180655CBC,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v29);
    }
  }
  return sub_1800A397C(a1);
}
