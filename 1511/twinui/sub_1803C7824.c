/*
 * XREFs of sub_1803C7824 @ 0x1803C7824
 * Callers:
 *     sub_1803C730C @ 0x1803C730C (sub_1803C730C.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF09C @ 0x1800AF09C (sub_1800AF09C.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803C7824(__int64 a1, __int64 a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rax
  void *v7; // rdx
  void *v8; // rdx
  const WCHAR *v9; // rdx
  void *v10; // rdx
  void *v11; // rdx
  void *v12; // rdx
  DWORD v13; // ecx
  void *v14; // rdx
  __int64 v15; // r10
  _DWORD *v16; // rdi
  DWORD CurrentThreadId; // eax
  int v19; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v20; // [rsp+3Ch] [rbp-CCh] BYREF
  int v21; // [rsp+40h] [rbp-C8h] BYREF
  int v22; // [rsp+44h] [rbp-C4h] BYREF
  int v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  int v25; // [rsp+50h] [rbp-B8h] BYREF
  char v26[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v27; // [rsp+78h] [rbp-90h]
  __int64 v28; // [rsp+80h] [rbp-88h]
  DWORD *v29; // [rsp+88h] [rbp-80h]
  __int64 v30; // [rsp+90h] [rbp-78h]
  __int64 *v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-68h]
  char v33[32]; // [rsp+A8h] [rbp-60h] BYREF
  int *v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  char v36[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v37; // [rsp+E8h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-18h]
  char v39[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  const WCHAR *v42[4]; // [rsp+118h] [rbp+10h] BYREF
  char v43[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v44; // [rsp+148h] [rbp+40h]
  __int64 v45; // [rsp+150h] [rbp+48h]
  char v46[16]; // [rsp+158h] [rbp+50h] BYREF
  const WCHAR *v47[4]; // [rsp+168h] [rbp+60h] BYREF
  char v48[16]; // [rsp+188h] [rbp+80h] BYREF
  const WCHAR *v49[6]; // [rsp+198h] [rbp+90h] BYREF
  char v50[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 *v51; // [rsp+1D8h] [rbp+D0h]
  __int64 v52; // [rsp+1E0h] [rbp+D8h]
  __int64 v53; // [rsp+220h] [rbp+118h] BYREF

  v53 = a2;
  v2 = *(int **)(a1 + 48);
  v4 = v2[21];
  if ( v4 < 0 && v4 == v2[23] )
    v5 = v2 + 22;
  else
    v5 = 0LL;
  sub_1800AF09C(a1);
  v6 = *(_QWORD *)(a1 + 48);
  if ( v5 )
  {
    if ( **(_DWORD **)(v6 + 40) > 5u )
    {
      v7 = (void *)*((_QWORD *)v5 + 6);
      v24 = v5[1];
      v34 = &v24;
      v35 = 4LL;
      sub_1800C73C8((__int64)v36, v7);
      v8 = (void *)*((_QWORD *)v5 + 15);
      v37 = v5 + 14;
      v38 = 4LL;
      sub_1800C73C8((__int64)v39, v8);
      v9 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v22 = *v5;
      v40 = &v22;
      v41 = 4LL;
      sub_1800C7728(v42, v9);
      v10 = (void *)*((_QWORD *)v5 + 8);
      v23 = v5[6];
      v42[2] = (const WCHAR *)&v23;
      v42[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v43, v10);
      v11 = (void *)*((_QWORD *)v5 + 10);
      v25 = v5[18];
      v44 = &v25;
      v45 = 4LL;
      sub_1800C73C8((__int64)v46, v11);
      sub_1800C7728(v47, *((const WCHAR **)v5 + 11));
      v12 = (void *)*((_QWORD *)v5 + 13);
      v21 = v5[24];
      v47[2] = (const WCHAR *)&v21;
      v47[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v48, v12);
      sub_1800C7728(v49, *((const WCHAR **)v5 + 14));
      v13 = v5[2];
      v14 = (void *)*((_QWORD *)v5 + 5);
      v49[2] = (const WCHAR *)&v20;
      v19 = v5[15];
      v20 = v13;
      v49[4] = (const WCHAR *)&v19;
      v49[3] = (const WCHAR *)4;
      v49[5] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v50, v14);
      v52 = 8LL;
      v51 = &v53;
      sub_1800AEDB0(
        v15,
        byte_18064B3B1,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x14u,
        (PEVENT_DATA_DESCRIPTOR)v33);
    }
  }
  else
  {
    v16 = *(_DWORD **)(v6 + 40);
    if ( *v16 > 5u )
    {
      v19 = *(_DWORD *)(v6 + 84);
      v27 = &v19;
      v28 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v30 = 4LL;
      v20 = CurrentThreadId;
      v32 = 8LL;
      v29 = &v20;
      v31 = &v53;
      sub_1800AEDB0(
        (__int64)v16,
        byte_18064B4E9,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v26);
    }
  }
  return sub_1800A397C(a1);
}
