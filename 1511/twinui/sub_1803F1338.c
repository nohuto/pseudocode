/*
 * XREFs of sub_1803F1338 @ 0x1803F1338
 * Callers:
 *     sub_18005E960 @ 0x18005E960 (sub_18005E960.c)
 *     sub_18005F220 @ 0x18005F220 (sub_18005F220.c)
 * Callees:
 *     sub_18005CEB8 @ 0x18005CEB8 (sub_18005CEB8.c)
 *     sub_18005EB9C @ 0x18005EB9C (sub_18005EB9C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803F1338(__int64 a1)
{
  __int64 v1; // rdi
  LONG v3; // eax
  int v4; // r11d
  int v5; // edx
  int v6; // eax
  int v7; // ecx
  int v8; // r11d
  int v9; // eax
  int left; // eax
  int v11; // edx
  LONG v12; // edx
  LONG right; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // edx
  LONG v17; // eax
  LONG v18; // ecx
  LONG v19; // eax
  LONG v20; // ecx
  LONG v21; // ecx
  LONG v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  volatile signed __int32 *v26; // [rsp+20h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+28h] [rbp-38h] BYREF
  int v28; // [rsp+38h] [rbp-28h] BYREF
  int v29; // [rsp+40h] [rbp-20h]
  LONG v30; // [rsp+44h] [rbp-1Ch]
  _DWORD v31[3]; // [rsp+48h] [rbp-18h] BYREF
  int v32; // [rsp+54h] [rbp-Ch]

  v1 = *(_QWORD *)(a1 + 448);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 136LL))(v1);
    if ( (*(_BYTE *)(a1 + 384) & 2) != 0 )
    {
      v3 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
      rc.right = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
      rc.bottom = v3;
      *(_QWORD *)&rc.left = 0LL;
      sub_18005EB9C((_DWORD *)a1, &v28);
      v5 = *(_DWORD *)(a1 + 256);
      v6 = v28;
      v7 = v5 + *(_DWORD *)(a1 + 236);
      v26 = 0LL;
      if ( v28 <= v7 )
        v6 = v7;
      v8 = v4 - v5 - *(_DWORD *)(a1 + 240);
      v28 = v6;
      v9 = v29;
      if ( v29 >= v8 )
        v9 = v8;
      v29 = v9;
      sub_18005CEB8((_QWORD *)(a1 + 440), (__int64)&v26);
      (*(void (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v26 + 104LL))(v26, &v28);
      (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 440) + 88LL))(*(_QWORD *)(a1 + 440), v31);
      left = rc.left;
      v11 = *(_DWORD *)(a1 + 256);
      if ( rc.left <= v31[0] - v11 - *(_DWORD *)(a1 + 236) )
        left = v31[0] - v11 - *(_DWORD *)(a1 + 236);
      v12 = *(_DWORD *)(a1 + 240) + v31[2] + v11;
      rc.left = left;
      right = rc.right;
      if ( rc.right >= v12 )
        right = v12;
      rc.right = right;
    }
    else
    {
      v14 = *(_DWORD *)(a1 + 256);
      v15 = *(_DWORD *)(a1 + 252);
      rc.left = 0;
      v16 = v15 + 2 * v14;
      v17 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
      rc.bottom = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 248);
      v18 = rc.bottom - *(_DWORD *)(a1 + 260);
      rc.right = v17;
      rc.top = v18;
      InflateRect(&rc, (v17 - v16) / -2, 0);
      sub_18005EB9C((_DWORD *)a1, &v28);
      v19 = v30;
      v20 = rc.top - *(_DWORD *)(a1 + 244);
      v26 = 0LL;
      if ( v30 >= v20 )
        v19 = v20;
      v30 = v19;
      sub_18005CEB8((_QWORD *)(a1 + 440), (__int64)&v26);
      (*(void (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v26 + 104LL))(v26, &v28);
      (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 440) + 88LL))(*(_QWORD *)(a1 + 440), v31);
      v21 = *(_DWORD *)(a1 + 244);
      if ( rc.top - v32 > v21 )
      {
        v22 = v32 + v21 - rc.top;
        rc.bottom += v22;
        rc.top += v22;
      }
    }
    (*(void (__fastcall **)(_QWORD, tagRECT *))(**(_QWORD **)(a1 + 448) + 104LL))(*(_QWORD *)(a1 + 448), &rc);
    sub_1800905C0(&v26, v23, v24, v25);
  }
}
