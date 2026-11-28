/*
 * XREFs of sub_180214004 @ 0x180214004
 * Callers:
 *     sub_180211648 @ 0x180211648 (sub_180211648.c)
 *     sub_1802117A8 @ 0x1802117A8 (sub_1802117A8.c)
 * Callees:
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_180211A2C @ 0x180211A2C (sub_180211A2C.c)
 *     sub_18021695C @ 0x18021695C (sub_18021695C.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 *     sub_180569EC0 @ 0x180569EC0 (sub_180569EC0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180214004(_QWORD *a1, char a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *))
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  int v8; // ebx
  __int128 v10; // [rsp+30h] [rbp-50h] BYREF
  int v11; // [rsp+40h] [rbp-40h]
  LARGE_INTEGER v12; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h]
  __int64 v17; // [rsp+78h] [rbp-8h]
  __int64 v18; // [rsp+B8h] [rbp+38h] BYREF

  v12.QuadPart = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( !a2 )
  {
    sub_1800C57DC((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    if ( (int)(*a3)[5](a3, (const IID *)2147844096LL, &v15) < 0 )
    {
      sub_1800C57DC((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      v7 = sub_180569EC0(a3, v5, v6, &v12, -2LL);
LABEL_6:
      v8 = v7;
      goto LABEL_10;
    }
    if ( (unsigned int)sub_18054BB28(a3) )
    {
      v7 = sub_1800C58B0((__int64)&v12, (__int64)L"Folder", 0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_6;
    }
  }
  v18 = 0LL;
  v8 = sub_18020E2C0((__int64)&v18, a3, 8u);
  if ( v8 >= 0 )
  {
    v10 = xmmword_18063D3B8;
    v11 = 100;
    sub_1800C57DC((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v8 = sub_1800F8508(&v18, &v10, &v12);
  }
  sub_18004DAB0(&v18);
LABEL_10:
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_18021695C)(a1[1], *a1, (LARGE_INTEGER)v12.QuadPart);
    if ( v8 >= 0 )
      v8 = sub_180211A2C((__int64)a1, (__int64)a3);
  }
  sub_1800C57DC((__int64)&v15);
  sub_1800C57DC((__int64)&v12);
  return (unsigned int)v8;
}
