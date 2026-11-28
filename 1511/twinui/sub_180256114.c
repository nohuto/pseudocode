/*
 * XREFs of sub_180256114 @ 0x180256114
 * Callers:
 *     sub_180256264 @ 0x180256264 (sub_180256264.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_1802568B0 @ 0x1802568B0 (sub_1802568B0.c)
 */

__int64 __fastcall sub_180256114(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rax
  int v7; // ebx
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  int v18; // [rsp+78h] [rbp+28h] BYREF
  int v19; // [rsp+88h] [rbp+38h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  sub_1800C57DC((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  sub_1800C57DC((__int64)&v15);
  v6 = *a2;
  v16 = -1LL;
  v17 = -1LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64 *, __int64 *))(v6 + 64))(a2, &v15, &v12) < 0 )
  {
    if ( (*(int (__fastcall **)(__int64 *, int *, int *))(*a2 + 72))(a2, &v18, &v19) < 0 )
    {
      v7 = 0;
      goto LABEL_9;
    }
    v7 = sub_18025665C(a1, L"FirstVisibleIndex", v9, a3);
    if ( v7 >= 0 )
    {
      v8 = sub_18025665C(a1, L"LastVisibleIndex", v10, a3);
      goto LABEL_7;
    }
  }
  else
  {
    v7 = sub_1802568B0(a1, L"FirstVisibleItem", v15, a3);
    if ( v7 >= 0 )
    {
      v8 = sub_1802568B0(a1, L"LastVisibleItem", v12, a3);
LABEL_7:
      v7 = v8;
    }
  }
LABEL_9:
  sub_1800C57DC((__int64)&v12);
  sub_1800C57DC((__int64)&v15);
  return (unsigned int)v7;
}
