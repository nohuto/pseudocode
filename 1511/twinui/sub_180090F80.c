/*
 * XREFs of sub_180090F80 @ 0x180090F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006B150 @ 0x18006B150 (sub_18006B150.c)
 *     sub_180076180 @ 0x180076180 (sub_180076180.c)
 *     sub_180090870 @ 0x180090870 (sub_180090870.c)
 *     sub_180095FA0 @ 0x180095FA0 (sub_180095FA0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_18011EDD0 @ 0x18011EDD0 (sub_18011EDD0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180090F80(__int64 a1, double *a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 (__fastcall *v5)(_QWORD); // rdi
  int v6; // eax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64); // rbx
  __int64 v9; // rax
  HWND v10; // r14
  __int128 v11; // xmm6
  _QWORD *(__fastcall *v12)(__int64, __int128 *); // rbx
  __int64 *v13; // rax
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rbx
  __int64 (__fastcall *v16)(volatile signed __int32 *); // rdi
  unsigned __int64 v17; // r8
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // esi
  __int64 v21; // rbx
  void (__fastcall *v22)(__int64); // rdi
  __int64 v24; // [rsp+28h] [rbp-29h] BYREF
  __int128 v25; // [rsp+38h] [rbp-19h] BYREF
  __int128 v26; // [rsp+48h] [rbp-9h] BYREF
  tagPOINT Points[2]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v28[16]; // [rsp+68h] [rbp+17h] BYREF

  v24 = 0LL;
  v3 = *(__int64 **)(a1 + 80);
  *a2 = 0.0;
  a2[1] = 0.0;
  a2[2] = 0.0;
  v4 = *v3;
  a2[3] = 0.0;
  v5 = *(__int64 (__fastcall **)(_QWORD))(v4 + 24);
  if ( v5 == sub_180095FA0 )
    v6 = sub_180095FA0(v3);
  else
    v6 = ((__int64 (__fastcall *)(__int64 *, _DWORD *, __int64 *))v5)(v3, &dword_1805EEBE0, &v24);
  if ( v6 < 0 )
  {
    v20 = -2147220991;
  }
  else
  {
    v7 = v24;
    v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 328LL);
    if ( v8 == sub_18006B150 )
      v9 = sub_18006B150(v24);
    else
      v9 = v8(v24);
    v10 = (HWND)v9;
    if ( v9 )
    {
      v11 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 88LL))(v7, v28);
      v12 = *(_QWORD *(__fastcall **)(__int64, __int128 *))(*(_QWORD *)v7 + 24LL);
      if ( (char *)v12 == (char *)sub_180076180 )
        v13 = sub_180076180(v7, &v25);
      else
        v13 = v12(v7, &v25);
      v14 = *v13;
      v26 = v11;
      sub_18011EDD0(Points, v14, 0LL, &v26);
      v15 = (volatile signed __int32 *)v25;
      if ( (_QWORD)v25 )
      {
        *(_QWORD *)&v25 = 0LL;
        v16 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL);
        if ( v16 == sub_180090870 )
          sub_180090870(v15);
        else
          v16(v15);
      }
      MapWindowPoints(v10, 0LL, Points, 2u);
      v25 = *(_OWORD *)&Points[0].x;
    }
    else
    {
      v25 = 0LL;
    }
    v17 = DWORD1(v25);
    v18 = DWORD2(v25) - v25;
    v19 = HIDWORD(v25) - DWORD1(v25);
    *a2 = (double)(int)v25;
    a2[1] = (double)(int)v17;
    a2[2] = (double)v18;
    a2[3] = (double)v19;
    v20 = 0;
  }
  v21 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    v22 = *(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL);
    if ( (char *)v22 == (char *)sub_1800964C0 )
      sub_1800964C0(v21);
    else
      v22(v21);
  }
  return v20;
}
