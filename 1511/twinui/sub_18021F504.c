/*
 * XREFs of sub_18021F504 @ 0x18021F504
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18021F504(__int64 a1, char a2, char a3)
{
  int *v3; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rax
  void *v8; // rdx
  void *v9; // rdx
  const WCHAR *v10; // rdx
  void *v11; // rdx
  void *v12; // rdx
  void *v13; // rdx
  __int64 v14; // r10
  __int64 v15; // r9
  _DWORD *v16; // rdi
  __int64 v17; // r9
  DWORD CurrentThreadId; // eax
  DWORD v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  char v25[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  DWORD *v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  char *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  char *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  char v34[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  char v37[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  char v40[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  const WCHAR *v43[4]; // [rsp+120h] [rbp+20h] BYREF
  char v44[16]; // [rsp+140h] [rbp+40h] BYREF
  DWORD *v45; // [rsp+150h] [rbp+50h]
  __int64 v46; // [rsp+158h] [rbp+58h]
  char v47[16]; // [rsp+160h] [rbp+60h] BYREF
  const WCHAR *v48[4]; // [rsp+170h] [rbp+70h] BYREF
  char v49[16]; // [rsp+190h] [rbp+90h] BYREF
  const WCHAR *v50[6]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v51; // [rsp+218h] [rbp+118h] BYREF
  char v52; // [rsp+220h] [rbp+120h] BYREF

  v52 = a3;
  v51 = a2;
  v3 = *(int **)(a1 + 48);
  v5 = v3[21];
  if ( v5 < 0 && v5 == v3[23] )
    v6 = v3 + 22;
  else
    v6 = 0LL;
  sub_18010D2F0(a1);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v7 + 40) > 5u && sub_18010E4F4(*(_QWORD *)(v7 + 40), 0x400000000000LL) )
    {
      v8 = (void *)*((_QWORD *)v6 + 6);
      v22 = v6[1];
      v35 = &v22;
      v36 = 4LL;
      sub_1800C73C8((__int64)v37, v8);
      v9 = (void *)*((_QWORD *)v6 + 15);
      v38 = v6 + 14;
      v39 = 4LL;
      sub_1800C73C8((__int64)v40, v9);
      v10 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v24 = *v6;
      v41 = &v24;
      v42 = 4LL;
      sub_1800C7728(v43, v10);
      v11 = (void *)*((_QWORD *)v6 + 8);
      v23 = v6[6];
      v43[2] = (const WCHAR *)&v23;
      v43[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v44, v11);
      v12 = (void *)*((_QWORD *)v6 + 10);
      v20 = v6[18];
      v45 = &v20;
      v46 = 4LL;
      sub_1800C73C8((__int64)v47, v12);
      sub_1800C7728(v48, *((const WCHAR **)v6 + 11));
      v13 = (void *)*((_QWORD *)v6 + 13);
      v21 = v6[24];
      v48[2] = (const WCHAR *)&v21;
      v48[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v49, v13);
      sub_1800C7728(v50, *((const WCHAR **)v6 + 14));
      v50[3] = (const WCHAR *)1;
      v50[2] = (const WCHAR *)&v51;
      v50[4] = (const WCHAR *)&v52;
      v50[5] = (const WCHAR *)1;
      sub_1800AEDB0(
        v14,
        byte_1806416DB,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x12u,
        (PEVENT_DATA_DESCRIPTOR)v34);
    }
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 48);
    v16 = *(_DWORD **)(v15 + 40);
    if ( *v16 > 5u && sub_18010E4F4(*(_QWORD *)(v15 + 40), 0x400000000000LL) )
    {
      v21 = *(_DWORD *)(v17 + 84);
      v26 = &v21;
      v27 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v29 = 4LL;
      v20 = CurrentThreadId;
      v32 = &v52;
      v28 = &v20;
      v31 = 1LL;
      v30 = &v51;
      v33 = 1LL;
      sub_1800AEDB0(
        (__int64)v16,
        byte_180641677,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v25);
    }
  }
  return sub_1800A397C(a1);
}
