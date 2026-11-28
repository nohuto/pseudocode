/*
 * XREFs of sub_1800E7620 @ 0x1800E7620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_1801441A4 @ 0x1801441A4 (sub_1801441A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CC538 @ 0x1802CC538 (sub_1802CC538.c)
 *     sub_1802CC748 @ 0x1802CC748 (sub_1802CC748.c)
 *     sub_1802CDE1C @ 0x1802CDE1C (sub_1802CDE1C.c)
 */

__int64 __fastcall sub_1800E7620(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 (__fastcall ****v15)(_QWORD, _QWORD *, _QWORD *); // rax
  __int64 (__fastcall ***v16)(_QWORD, _QWORD *, _QWORD *); // rbx
  __int64 v17; // r15
  int v18; // eax
  __int64 (__fastcall ***v19)(_QWORD, _QWORD *, _QWORD *); // [rsp+20h] [rbp-78h] BYREF
  _BYTE v20[80]; // [rsp+30h] [rbp-68h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v22; // [rsp+B8h] [rbp+20h] BYREF

  sub_1801441A4(v20, "AppsFolder_CreateViewObject");
  *a4 = 0LL;
  v7 = -2147467262;
  v8 = *a3 - 136419LL;
  if ( *a3 == 136419LL )
    v8 = a3[1] - 0x46000000000000C0LL;
  if ( !v8 )
  {
    v13 = sub_1802CDE1C(a1 + 48, a1, a4);
    v7 = v13;
    if ( v13 >= 0 )
      goto LABEL_13;
    v14 = 354LL;
LABEL_26:
    sub_180145174(retaddr, v14, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v13);
    goto LABEL_13;
  }
  v9 = *a3 - 0x4C59E1046BB28560LL;
  if ( *a3 == 0x4C59E1046BB28560LL )
    v9 = a3[1] - 0x778533D60C3D9E8FLL;
  if ( !v9 )
  {
    v7 = -2147024882;
    v15 = (__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))sub_1802CC748(&v22);
    v16 = *v15;
    *v15 = 0LL;
    v17 = v22;
    v19 = v16;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v16 )
    {
      v18 = (**v16)(v16, a3, a4);
      v7 = v18;
      if ( v18 < 0 )
        sub_180145174(retaddr, 362LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v18);
    }
    sub_180008184((__int64 *)&v19);
    goto LABEL_13;
  }
  v10 = *a3 - 0x4876141EDC0AC42ALL;
  if ( *a3 == 0x4876141EDC0AC42ALL )
    v10 = a3[1] + 0x1FF2BBD6B77DBC64LL;
  if ( !v10 )
  {
    v13 = sub_1802CC538(a1, a3, a4);
    v7 = v13;
    if ( v13 >= 0 )
      goto LABEL_13;
    v14 = 370LL;
    goto LABEL_26;
  }
  v11 = *a3 - 0x48361C5A2A2407E5LL;
  if ( *a3 == 0x48361C5A2A2407E5LL )
    v11 = a3[1] - 0xD94EB907571FEA9LL;
  if ( !v11 )
  {
    v13 = sub_1802CC538(a1, a3, a4);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 374LL;
      goto LABEL_26;
    }
  }
LABEL_13:
  sub_1800E85E0(v20);
  return v7;
}
