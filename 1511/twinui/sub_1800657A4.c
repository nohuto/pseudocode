/*
 * XREFs of sub_1800657A4 @ 0x1800657A4
 * Callers:
 *     sub_18006575C @ 0x18006575C (sub_18006575C.c)
 *     sub_180065C08 @ 0x180065C08 (sub_180065C08.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074EE0 @ 0x180074EE0 (sub_180074EE0.c)
 *     sub_18007F4A0 @ 0x18007F4A0 (sub_18007F4A0.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_1803EFC40 @ 0x1803EFC40 (sub_1803EFC40.c)
 * Callees:
 *     sub_18002BE10 @ 0x18002BE10 (sub_18002BE10.c)
 *     sub_180035530 @ 0x180035530 (sub_180035530.c)
 *     sub_1800656E0 @ 0x1800656E0 (sub_1800656E0.c)
 *     sub_180065ACC @ 0x180065ACC (sub_180065ACC.c)
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 *     sub_18006B330 @ 0x18006B330 (sub_18006B330.c)
 *     sub_180074EE0 @ 0x180074EE0 (sub_180074EE0.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180097790 @ 0x180097790 (sub_180097790.c)
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     sub_1800FDB40 @ 0x1800FDB40 (sub_1800FDB40.c)
 *     sub_180126F50 @ 0x180126F50 (sub_180126F50.c)
 *     sub_18012E840 @ 0x18012E840 (sub_18012E840.c)
 *     sub_18012E8D8 @ 0x18012E8D8 (sub_18012E8D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800657A4(__int64 a1, __int64 *a2)
{
  __int128 v4; // xmm0
  __int64 (__fastcall *v5)(__int64, __int64 *); // rbx
  char v6; // al
  char v7; // cl
  int v8; // eax
  __int64 *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // r12
  __int64 v15; // r13
  char *v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 (__fastcall *v19)(__int64, __int64); // rdi
  __int64 result; // rax
  __int64 (__fastcall *v21)(__int64); // rdi
  __int64 (__fastcall *v22)(__int64); // rbx
  void (__fastcall *v23)(__int64); // rbx
  __int64 (__fastcall *v24)(__int64); // rbx
  __int64 v25; // rdi
  int SystemMetrics; // esi
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // [rsp+20h] [rbp-A9h] BYREF
  __int64 *v30; // [rsp+28h] [rbp-A1h]
  _DWORD v31[2]; // [rsp+30h] [rbp-99h] BYREF
  __int128 v32; // [rsp+38h] [rbp-91h]
  int v33; // [rsp+48h] [rbp-81h]
  _OWORD v34[2]; // [rsp+50h] [rbp-79h] BYREF
  int v35; // [rsp+70h] [rbp-59h]
  _BYTE v36[4]; // [rsp+80h] [rbp-49h] BYREF
  int v37; // [rsp+84h] [rbp-45h]
  __int128 v38; // [rsp+88h] [rbp-41h]
  int v39; // [rsp+98h] [rbp-31h]
  __int64 v40; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-21h]
  tagRECT rc; // [rsp+D0h] [rbp+7h] BYREF

  v30 = a2;
  sub_18012E840(v36, a1 + 88);
  v35 = *((_DWORD *)a2 + 4);
  v34[0] = 0LL;
  v4 = *(_OWORD *)a2;
  v31[1] = v37;
  v34[1] = v4;
  v31[0] = 0;
  v33 = v39;
  v32 = v38;
  sub_180090544(v34, &v40);
  *(_QWORD *)&rc.left = *a2;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL);
  if ( (char *)v5 == (char *)sub_18006B330 )
  {
    v6 = sub_18006B330(a1, &rc);
  }
  else if ( v5 == sub_18002BE10 )
  {
    v6 = sub_18002BE10(a1, (__int64 *)&rc.left);
  }
  else
  {
    v6 = v5(a1, (__int64 *)&rc.left);
  }
  v7 = v6;
  v8 = v31[0];
  if ( v7 )
    v8 = 1;
  v31[0] = v8;
  v29 = *a2;
  v9 = (__int64 *)sub_180065ACC(a1, &rc, &v29);
  v10 = 0LL;
  if ( &v29 != v9 )
  {
    v10 = *v9;
    *v9 = 0LL;
  }
  v11 = *((_QWORD *)&v34[0] + 1);
  *((_QWORD *)&v34[0] + 1) = v10;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  v12 = *(_QWORD *)&rc.left;
  if ( *(_QWORD *)&rc.left )
  {
    *(_QWORD *)&rc.left = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( *(_QWORD *)&v34[0] && !(unsigned __int8)sub_180097790(*(_QWORD *)&v34[0], v10) )
    sub_1800905C0((char *)v34 + 8);
  sub_18012E8D8(a1 + 88, v31);
  v13 = v41;
  v14 = *((_QWORD *)&v34[0] + 1);
  if ( v41 && !(unsigned __int8)sub_180097790(v41, *((_QWORD *)&v34[0] + 1)) )
  {
    v23 = *(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 216LL);
    if ( (char *)v23 == (char *)sub_18006B1C0 )
      sub_18006B1C0(v13);
    else
      v23(v13);
  }
  *(_QWORD *)&rc.left = 0LL;
  v15 = *(_QWORD *)&v34[0];
  v16 = (char *)v34;
  if ( !*(_QWORD *)&v34[0] )
    v16 = (char *)v34 + 8;
  sub_180090544(&rc, v16);
  v17 = *(_QWORD *)&rc.left;
  if ( *(_QWORD *)&rc.left )
  {
    v18 = sub_1800656E0(a1, (__int64)&rc, (__int64)v30);
    v19 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 200LL);
    if ( v19 == sub_180074EE0 )
    {
      sub_180074EE0(v17, v18);
    }
    else if ( v19 == sub_180035530 )
    {
      sub_180035530(v17, v18);
    }
    else
    {
      v19(v17, v18);
    }
  }
  else if ( v37 )
  {
    if ( v39 )
    {
      v25 = v38;
      *(_QWORD *)&rc.left = v38;
      rc.right = v38 + 1;
      rc.bottom = DWORD1(v38) + 1;
      SystemMetrics = GetSystemMetrics(69);
      v27 = GetSystemMetrics(68);
      InflateRect(&rc, v27, SystemMetrics);
      v29 = *v30;
      if ( !(unsigned __int8)sub_1800DA6B4(&rc, &v29) )
      {
        v28 = *(_QWORD *)a1;
        v29 = v25;
        (*(void (__fastcall **)(__int64, __int64 *))(v28 + 640))(a1, &v29);
        *(_OWORD *)(a1 + 96) = 0LL;
        *(_DWORD *)(a1 + 112) = 0;
      }
    }
  }
  result = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 560LL))(a1, v30);
  if ( v17 )
  {
    v21 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL);
    if ( v21 == sub_180126F50 )
    {
      result = sub_180126F50(v17);
    }
    else if ( v21 == sub_1800FDB40 )
    {
      result = sub_1800FDB40(v17);
    }
    else
    {
      result = v21(v17);
    }
  }
  if ( v14 )
  {
    v22 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL);
    if ( v22 == sub_180126F50 )
    {
      result = sub_180126F50(v14);
    }
    else if ( v22 == sub_1800FDB40 )
    {
      result = sub_1800FDB40(v14);
    }
    else
    {
      result = v22(v14);
    }
  }
  if ( v15 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  if ( v13 )
  {
    v24 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL);
    if ( v24 == sub_180126F50 )
    {
      result = sub_180126F50(v13);
    }
    else if ( v24 == sub_1800FDB40 )
    {
      result = sub_1800FDB40(v13);
    }
    else
    {
      result = v24(v13);
    }
  }
  if ( v40 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  return result;
}
