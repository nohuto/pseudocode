/*
 * XREFs of sub_1803C5EC0 @ 0x1803C5EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18005B2D0 @ 0x18005B2D0 (sub_18005B2D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DEB40 @ 0x1801DEB40 (sub_1801DEB40.c)
 *     sub_1801DEB70 @ 0x1801DEB70 (sub_1801DEB70.c)
 *     sub_1801E0CD4 @ 0x1801E0CD4 (sub_1801E0CD4.c)
 *     sub_1801E0D00 @ 0x1801E0D00 (sub_1801E0D00.c)
 *     sub_1803C5608 @ 0x1803C5608 (sub_1803C5608.c)
 *     sub_1803C5B8C @ 0x1803C5B8C (sub_1803C5B8C.c)
 *     sub_1803C5CB0 @ 0x1803C5CB0 (sub_1803C5CB0.c)
 *     sub_1803C6580 @ 0x1803C6580 (sub_1803C6580.c)
 */

__int64 __fastcall sub_1803C5EC0(__int64 a1)
{
  int *v1; // r14
  __int64 v3; // r8
  __int64 v4; // rdi
  int v5; // eax
  int v6; // ebx
  int v7; // edx
  __int64 v8; // rdi
  int v10; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h]
  char v12; // [rsp+30h] [rbp-D0h]
  _QWORD v13[40]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+A8h]

  v11 = a1;
  v1 = (int *)(a1 + 56);
  v10 = *(_DWORD *)(a1 + 56);
  if ( v10 <= 0 )
    goto LABEL_15;
  if ( v10 <= 2 )
  {
LABEL_6:
    sub_1803C6580();
    sub_18005B2D0(a1 + 256, v13, v3);
    sub_1803C5CB0((__int64)v13);
    sub_1801DEB70(a1);
    sub_18000AF20(a1, 0, (__int64)v13);
    v4 = *(_QWORD *)(a1 + 72);
    *v1 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 64LL))(v4, 7LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 1799;
LABEL_13:
      sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v5);
      sub_18005B08C((__int64)v13);
      goto LABEL_16;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 88LL))(*(_QWORD *)(a1 + 80));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 1800;
      goto LABEL_13;
    }
    sub_18005B08C((__int64)v13);
LABEL_15:
    v6 = 0;
    goto LABEL_16;
  }
  if ( v10 != 6 )
  {
    if ( v10 <= 17 || v10 > 19 )
      goto LABEL_15;
    goto LABEL_6;
  }
  sub_1801E0D00(a1 + 576, v13);
  sub_1803C5B8C();
  v8 = *(_QWORD *)(a1 + 80);
  *v1 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 88LL))(v8);
  sub_1801DEB40(a1, (__int64)v13, v6);
  if ( v6 >= 0 )
  {
    sub_1801E0CD4(v13);
    goto LABEL_15;
  }
  sub_1800E45D0((int)retaddr, 1781, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v6);
  sub_1801E0CD4(v13);
LABEL_16:
  v12 = 0;
  sub_1803C5608(&v10, v1);
  return (unsigned int)v6;
}
