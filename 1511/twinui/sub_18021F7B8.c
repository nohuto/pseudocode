/*
 * XREFs of sub_18021F7B8 @ 0x18021F7B8
 * Callers:
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18021F7B8(__int64 a1, const WCHAR *a2, char a3, char a4)
{
  int *v4; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rax
  void *v10; // rdx
  void *v11; // rdx
  const WCHAR *v12; // rdx
  void *v13; // rdx
  void *v14; // rdx
  void *v15; // rdx
  __int64 v16; // r10
  __int64 v17; // r9
  _DWORD *v18; // rdi
  __int64 v19; // r9
  DWORD CurrentThreadId; // eax
  DWORD v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  char v27[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  DWORD *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  char *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  char *v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  const WCHAR *v36; // [rsp+B0h] [rbp-50h] BYREF
  char v37[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  char v40[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  char v43[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  const WCHAR *v46[4]; // [rsp+130h] [rbp+30h] BYREF
  char v47[16]; // [rsp+150h] [rbp+50h] BYREF
  DWORD *v48; // [rsp+160h] [rbp+60h]
  __int64 v49; // [rsp+168h] [rbp+68h]
  char v50[16]; // [rsp+170h] [rbp+70h] BYREF
  const WCHAR *v51[4]; // [rsp+180h] [rbp+80h] BYREF
  char v52[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  const WCHAR *v53[6]; // [rsp+1B0h] [rbp+B0h] BYREF
  const WCHAR *v54; // [rsp+1E0h] [rbp+E0h] BYREF
  char v55; // [rsp+250h] [rbp+150h] BYREF
  char v56; // [rsp+258h] [rbp+158h] BYREF

  v56 = a4;
  v55 = a3;
  v4 = *(int **)(a1 + 48);
  v7 = v4[21];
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
      v24 = v8[1];
      v38 = &v24;
      v39 = 4LL;
      sub_1800C73C8((__int64)v40, v10);
      v11 = (void *)*((_QWORD *)v8 + 15);
      v41 = v8 + 14;
      v42 = 4LL;
      sub_1800C73C8((__int64)v43, v11);
      v12 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v26 = *v8;
      v44 = &v26;
      v45 = 4LL;
      sub_1800C7728(v46, v12);
      v13 = (void *)*((_QWORD *)v8 + 8);
      v25 = v8[6];
      v46[2] = (const WCHAR *)&v25;
      v46[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v47, v13);
      v14 = (void *)*((_QWORD *)v8 + 10);
      v22 = v8[18];
      v48 = &v22;
      v49 = 4LL;
      sub_1800C73C8((__int64)v50, v14);
      sub_1800C7728(v51, *((const WCHAR **)v8 + 11));
      v15 = (void *)*((_QWORD *)v8 + 13);
      v23 = v8[24];
      v51[2] = (const WCHAR *)&v23;
      v51[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v52, v15);
      sub_1800C7728(v53, *((const WCHAR **)v8 + 14));
      v53[3] = (const WCHAR *)1;
      v53[2] = (const WCHAR *)&v55;
      v53[5] = (const WCHAR *)1;
      v53[4] = (const WCHAR *)&v56;
      sub_1800C7728(&v54, a2);
      sub_1800AEDB0(
        v16,
        byte_180641381,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x13u,
        (PEVENT_DATA_DESCRIPTOR)v37);
    }
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 48);
    v18 = *(_DWORD **)(v17 + 40);
    if ( *v18 > 5u && sub_18010E4F4(*(_QWORD *)(v17 + 40), 0x400000000000LL) )
    {
      v23 = *(_DWORD *)(v19 + 84);
      v28 = &v23;
      v29 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v31 = 4LL;
      v22 = CurrentThreadId;
      v34 = &v56;
      v30 = &v22;
      v33 = 1LL;
      v32 = &v55;
      v35 = 1LL;
      sub_1800C7728(&v36, a2);
      sub_1800AEDB0(
        (__int64)v18,
        byte_1806412FE,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v27);
    }
  }
  return sub_1800A397C(a1);
}
