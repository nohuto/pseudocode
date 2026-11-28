/*
 * XREFs of sub_1803FBFE0 @ 0x1803FBFE0
 * Callers:
 *     sub_1803FAED0 @ 0x1803FAED0 (sub_1803FAED0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FA45C @ 0x1803FA45C (sub_1803FA45C.c)
 *     sub_1803FA4B0 @ 0x1803FA4B0 (sub_1803FA4B0.c)
 *     sub_1803FAB9C @ 0x1803FAB9C (sub_1803FAB9C.c)
 *     sub_1803FBC7C @ 0x1803FBC7C (sub_1803FBC7C.c)
 */

__int64 __fastcall sub_1803FBFE0(__int64 a1)
{
  _QWORD *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // edx
  HWND v7; // rax
  __int64 v8; // rdi
  HWND v9; // rax
  __int64 v11; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h] BYREF
  tagPOINT v15; // [rsp+48h] [rbp-C0h] BYREF
  tagPOINT Points; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v17[40]; // [rsp+68h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C0h] [rbp+B8h]

  v2 = sub_18010F8F8();
  sub_1800C7244((__int64)v17, v2[1], (__int64)"ExternalDragDetected");
  v17[0] = off_180683410;
  sub_1803FBC7C((__int64)v17);
  v14 = a1;
  sub_180007414(&v14);
  v13 = a1;
  sub_180007414(&v13);
  v11 = 0LL;
  sub_180008184(&v11);
  v3 = sub_1803FA4B0(a1, &v11, (__int64)&v13);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v12 = 0LL;
    *(_DWORD *)(a1 + 504) = 2;
    v5 = sub_1803FA45C((_QWORD *)(a1 + 32), &v12);
    v4 = v5;
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, tagPOINT *))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48), &Points);
      v7 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 328LL))(*(_QWORD *)(a1 + 40));
      MapWindowPoints(v7, 0LL, &Points, 2u);
      v8 = *(_QWORD *)(a1 + 40);
      v15 = *(tagPOINT *)(a1 + 92);
      v9 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 328LL))(v8);
      MapWindowPoints(v9, 0LL, &v15, 1u);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 40LL))(v12, v11);
      v4 = v5;
      if ( v5 >= 0 )
      {
        sub_1800C719C((__int64)v17);
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 428;
    }
    else
    {
      v6 = 421;
    }
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v5);
LABEL_9:
    sub_180008184(&v12);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 413, (int)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v3);
LABEL_10:
  sub_180008184(&v11);
  sub_180008184(&v13);
  sub_180008184(&v14);
  sub_1803FAB9C(v17);
  return v4;
}
