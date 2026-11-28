/*
 * XREFs of sub_1803EE2A0 @ 0x1803EE2A0
 * Callers:
 *     sub_1803EE1F0 @ 0x1803EE1F0 (sub_1803EE1F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EDFEC @ 0x1803EDFEC (sub_1803EDFEC.c)
 *     sub_1803EE07C @ 0x1803EE07C (sub_1803EE07C.c)
 */

__int64 __fastcall sub_1803EE2A0(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  int v5; // eax
  int v6; // ebx
  int v7; // r9d
  int v8; // edx
  int v9; // eax
  __int128 v10; // xmm0
  __int64 v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+60h] [rbp+20h] BYREF
  __int64 v18; // [rsp+68h] [rbp+28h] BYREF

  *(_BYTE *)(a1 + 144) = 1;
  v18 = a2;
  sub_180007414(&v18);
  v4 = *(_QWORD *)(a1 + 112);
  v17 = 0LL;
  v5 = sub_1800B7950(&v17, (__int64)&unk_1805F1440, v4, 2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = v5;
    v8 = 98;
LABEL_7:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp", v7);
    goto LABEL_8;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 24LL))(*(_QWORD *)(a1 + 120));
  v6 = v9;
  if ( v9 < 0 )
  {
    v7 = v9;
    v8 = 100;
    goto LABEL_7;
  }
  v10 = *(_OWORD *)(a1 + 128);
  v14 = a2;
  v13 = v10;
  sub_180007414(&v14);
  sub_1800B7AE8(&v15, &v17);
  v6 = sub_1803EDFEC(v11, (__int64)&v13);
  sub_1803EE07C((__int64)&v13);
  if ( v6 < 0 )
  {
    v7 = v6;
    v8 = 108;
    goto LABEL_7;
  }
LABEL_8:
  sub_1800D9E60(&v17);
  sub_180008184(&v18);
  return (unsigned int)v6;
}
