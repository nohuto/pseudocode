/*
 * XREFs of sub_1803C60B0 @ 0x1803C60B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18005B2D0 @ 0x18005B2D0 (sub_18005B2D0.c)
 *     sub_1800AB8F0 @ 0x1800AB8F0 (sub_1800AB8F0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C56CC @ 0x1803C56CC (sub_1803C56CC.c)
 *     sub_1803C6660 @ 0x1803C6660 (sub_1803C6660.c)
 */

__int64 __fastcall sub_1803C60B0(__int64 a1)
{
  int *v1; // r14
  int v2; // ebx
  __int64 v4; // r8
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rdi
  int v10; // [rsp+20h] [rbp-178h] BYREF
  int v11; // [rsp+28h] [rbp-170h] BYREF
  __int64 v12; // [rsp+30h] [rbp-168h]
  char v13; // [rsp+38h] [rbp-160h]
  _QWORD v14[40]; // [rsp+40h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+0h]

  v12 = a1;
  v1 = (int *)(a1 + 56);
  v2 = *(_DWORD *)(a1 + 56);
  v11 = v2;
  if ( !sub_1800AB8F0(a1 + 16) )
  {
    if ( v2 != 1 )
    {
      if ( v2 == 2 )
      {
LABEL_21:
        v8 = *(_QWORD *)(a1 + 80);
        *v1 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 88LL))(v8);
        goto LABEL_22;
      }
      if ( v2 <= 2 )
        goto LABEL_22;
      if ( v2 > 4 )
      {
        if ( v2 == 18 || v2 == 20 )
          goto LABEL_21;
        if ( v2 != 21 )
          goto LABEL_22;
      }
    }
    sub_18005B2D0(a1 + 256, v14, v4);
    sub_18000AF20(a1, -2147467260, (__int64)v14);
    sub_18005B08C((__int64)v14);
    goto LABEL_21;
  }
  sub_1803C6660();
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(*(_QWORD *)(a1 + 88), 3LL);
  if ( v5 < 0 )
    sub_180145174((int)retaddr, 1310, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v5);
  if ( !*(_BYTE *)(a1 + 929) && !*(_BYTE *)(a1 + 930) && !*(_BYTE *)(a1 + 931) )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 88LL))(*(_QWORD *)(a1 + 80));
    if ( v6 < 0 )
      sub_180145174((int)retaddr, 1313, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v6);
  }
  *v1 = 0;
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 && (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)v7 + 24LL))(*(_QWORD *)(a1 + 96), &v10) >= 0 && v10 )
    *(_BYTE *)(a1 + 934) = 1;
LABEL_22:
  v13 = 0;
  sub_1803C56CC(&v11, v1);
  return 0LL;
}
