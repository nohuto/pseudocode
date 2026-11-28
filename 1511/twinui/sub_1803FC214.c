/*
 * XREFs of sub_1803FC214 @ 0x1803FC214
 * Callers:
 *     sub_1803FAC48 @ 0x1803FAC48 (sub_1803FAC48.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_1801319D0 @ 0x1801319D0 (sub_1801319D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803FC214(__int64 a1, int a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rax
  _DWORD *v7; // r14
  void *v8; // rdx
  void *v9; // rdx
  const WCHAR *v10; // rdx
  void *v11; // rdx
  void *v12; // rdx
  void *v13; // rdx
  __int64 v14; // r9
  _DWORD *v15; // rdi
  __int64 v16; // r9
  DWORD CurrentThreadId; // eax
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v21; // [rsp+38h] [rbp-C8h] BYREF
  DWORD CallbackContext; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  char v26[32]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  DWORD *p_CallbackContext; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  int *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  int *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  char v35[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  char v38[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  char v41[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  const WCHAR *v44[4]; // [rsp+120h] [rbp+20h] BYREF
  char v45[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v46; // [rsp+150h] [rbp+50h]
  __int64 v47; // [rsp+158h] [rbp+58h]
  char v48[16]; // [rsp+160h] [rbp+60h] BYREF
  const WCHAR *v49[4]; // [rsp+170h] [rbp+70h] BYREF
  char v50[16]; // [rsp+190h] [rbp+90h] BYREF
  const WCHAR *v51[6]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v52; // [rsp+218h] [rbp+118h] BYREF

  v52 = a2;
  v2 = *(int **)(a1 + 48);
  v4 = v2[21];
  if ( v4 < 0 && v4 == v2[23] )
    v5 = v2 + 22;
  else
    v5 = 0LL;
  sub_18010D2F0(a1);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 48);
    v7 = *(_DWORD **)(v6 + 40);
    if ( *v7 > 5u && sub_18010E4F4(*(_QWORD *)(v6 + 40), 0x400000000000LL) )
    {
      v8 = (void *)*((_QWORD *)v5 + 6);
      v23 = v5[1];
      v36 = &v23;
      v37 = 4LL;
      sub_1800C73C8((__int64)v38, v8);
      v9 = (void *)*((_QWORD *)v5 + 15);
      v39 = v5 + 14;
      v40 = 4LL;
      sub_1800C73C8((__int64)v41, v9);
      v10 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v24 = *v5;
      v42 = &v24;
      v43 = 4LL;
      sub_1800C7728(v44, v10);
      v11 = (void *)*((_QWORD *)v5 + 8);
      v25 = v5[6];
      v44[2] = (const WCHAR *)&v25;
      v44[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v45, v11);
      v12 = (void *)*((_QWORD *)v5 + 10);
      v20 = v5[18];
      v46 = &v20;
      v47 = 4LL;
      sub_1800C73C8((__int64)v48, v12);
      sub_1800C7728(v49, *((const WCHAR **)v5 + 11));
      v13 = (void *)*((_QWORD *)v5 + 13);
      v19 = v5[24];
      v49[2] = (const WCHAR *)&v19;
      v49[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v50, v13);
      sub_1800C7728(v51, *((const WCHAR **)v5 + 14));
      v51[3] = (const WCHAR *)4;
      v51[2] = (const WCHAR *)&v52;
      sub_1801319D0(&CallbackContext);
      v21 = CallbackContext;
      v51[5] = (const WCHAR *)4;
      v51[4] = (const WCHAR *)&v21;
      sub_1800AEDB0(
        (__int64)v7,
        byte_18064E11B,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x12u,
        (PEVENT_DATA_DESCRIPTOR)v35);
    }
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 48);
    v15 = *(_DWORD **)(v14 + 40);
    if ( *v15 > 5u && sub_18010E4F4(*(_QWORD *)(v14 + 40), 0x400000000000LL) )
    {
      v21 = *(_DWORD *)(v16 + 84);
      v27 = &v21;
      v28 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v30 = 4LL;
      CallbackContext = CurrentThreadId;
      p_CallbackContext = &CallbackContext;
      v31 = &v52;
      v32 = 4LL;
      sub_1801319D0(&v19);
      v20 = v19;
      v34 = 4LL;
      v33 = &v20;
      sub_1800AEDB0(
        (__int64)v15,
        byte_18064E0C2,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v26);
    }
  }
  return sub_1800A397C(a1);
}
