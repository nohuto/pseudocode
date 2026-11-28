/*
 * XREFs of sub_1805278AC @ 0x1805278AC
 * Callers:
 *     sub_180526FB0 @ 0x180526FB0 (sub_180526FB0.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805278AC(__int64 a1, __int64 a2, __int64 a3)
{
  int *v5; // rbx
  int v6; // eax
  int *v7; // rbx
  __int64 v8; // rax
  void *v9; // rdx
  void *v10; // rdx
  const WCHAR *v11; // rdx
  void *v12; // rdx
  void *v13; // rdx
  void *v14; // rdx
  __int64 v15; // r10
  __int64 v16; // r9
  _DWORD *v17; // rbx
  __int64 v18; // r9
  DWORD CurrentThreadId; // eax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v26[16]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v27[24]; // [rsp+58h] [rbp-A8h] BYREF
  char v28[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  DWORD *v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  _BYTE *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  _BYTE *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  char v37[32]; // [rsp+D0h] [rbp-30h] BYREF
  int *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  char v40[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  char v43[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v44; // [rsp+130h] [rbp+30h]
  __int64 v45; // [rsp+138h] [rbp+38h]
  const WCHAR *v46[4]; // [rsp+140h] [rbp+40h] BYREF
  char v47[16]; // [rsp+160h] [rbp+60h] BYREF
  DWORD *v48; // [rsp+170h] [rbp+70h]
  __int64 v49; // [rsp+178h] [rbp+78h]
  char v50[16]; // [rsp+180h] [rbp+80h] BYREF
  const WCHAR *v51[4]; // [rsp+190h] [rbp+90h] BYREF
  char v52[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  const WCHAR *v53[6]; // [rsp+1C0h] [rbp+C0h] BYREF

  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v26);
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 32LL))(a3, v27);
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
    if ( **(_DWORD **)(v8 + 40) > 5u && sub_18010E4F4(*(_QWORD *)(v8 + 40), 0x400000000000LL) )
    {
      v9 = (void *)*((_QWORD *)v7 + 6);
      v23 = v7[1];
      v38 = &v23;
      v39 = 4LL;
      sub_1800C73C8((__int64)v40, v9);
      v10 = (void *)*((_QWORD *)v7 + 15);
      v41 = v7 + 14;
      v42 = 4LL;
      sub_1800C73C8((__int64)v43, v10);
      v11 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v25 = *v7;
      v44 = &v25;
      v45 = 4LL;
      sub_1800C7728(v46, v11);
      v12 = (void *)*((_QWORD *)v7 + 8);
      v24 = v7[6];
      v46[2] = (const WCHAR *)&v24;
      v46[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v47, v12);
      v13 = (void *)*((_QWORD *)v7 + 10);
      v22 = v7[18];
      v48 = &v22;
      v49 = 4LL;
      sub_1800C73C8((__int64)v50, v13);
      sub_1800C7728(v51, *((const WCHAR **)v7 + 11));
      v14 = (void *)*((_QWORD *)v7 + 13);
      v21 = v7[24];
      v51[2] = (const WCHAR *)&v21;
      v51[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v52, v14);
      sub_1800C7728(v53, *((const WCHAR **)v7 + 14));
      v53[3] = (const WCHAR *)16;
      v53[2] = (const WCHAR *)v26;
      v53[4] = (const WCHAR *)v27;
      v53[5] = (const WCHAR *)16;
      sub_1800AEDB0(
        v15,
        byte_180655711,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x12u,
        (PEVENT_DATA_DESCRIPTOR)v37);
    }
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 48);
    v17 = *(_DWORD **)(v16 + 40);
    if ( *v17 > 5u && sub_18010E4F4(*(_QWORD *)(v16 + 40), 0x400000000000LL) )
    {
      v21 = *(_DWORD *)(v18 + 84);
      v29 = &v21;
      v30 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v32 = 4LL;
      v22 = CurrentThreadId;
      v35 = v27;
      v31 = &v22;
      v34 = 16LL;
      v33 = v26;
      v36 = 16LL;
      sub_1800AEDB0(
        (__int64)v17,
        byte_180655966,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v28);
    }
  }
  return sub_1800A397C(a1);
}
