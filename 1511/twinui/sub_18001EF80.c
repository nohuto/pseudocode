/*
 * XREFs of sub_18001EF80 @ 0x18001EF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001E2CC @ 0x18001E2CC (sub_18001E2CC.c)
 *     sub_18001E2F8 @ 0x18001E2F8 (sub_18001E2F8.c)
 *     sub_18001E328 @ 0x18001E328 (sub_18001E328.c)
 *     sub_18001E3A8 @ 0x18001E3A8 (sub_18001E3A8.c)
 *     sub_18001E750 @ 0x18001E750 (sub_18001E750.c)
 *     sub_180021038 @ 0x180021038 (sub_180021038.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E4320 @ 0x1804E4320 (sub_1804E4320.c)
 *     sub_1804E46C4 @ 0x1804E46C4 (sub_1804E46C4.c)
 *     sub_1804E4778 @ 0x1804E4778 (sub_1804E4778.c)
 *     sub_1804E4808 @ 0x1804E4808 (sub_1804E4808.c)
 *     sub_1804E48E8 @ 0x1804E48E8 (sub_1804E48E8.c)
 *     sub_1804E4B90 @ 0x1804E4B90 (sub_1804E4B90.c)
 *     sub_1804E4EEC @ 0x1804E4EEC (sub_1804E4EEC.c)
 *     sub_1804E5754 @ 0x1804E5754 (sub_1804E5754.c)
 *     sub_1804E57F8 @ 0x1804E57F8 (sub_1804E57F8.c)
 */

__int64 __fastcall sub_18001EF80(__int64 a1, int a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rbx
  _DWORD *v5; // r15
  _QWORD *v6; // rax
  bool v7; // zf
  bool v8; // r13
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v12; // r8
  _QWORD *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v20[40]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v21[40]; // [rsp+180h] [rbp+80h] BYREF
  void *retaddr; // [rsp+308h] [rbp+208h]

  v2 = a1 - 64;
  LODWORD(v18) = a2;
  if ( *(_DWORD *)(a1 - 64 + 560) <= 1u )
  {
    v10 = -2147019873;
    sub_1800E45D0(retaddr, 212LL, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", 2147947423LL);
    return v10;
  }
  v4 = (_QWORD *)(a1 + 520);
  v5 = (_DWORD *)(a1 + 512);
  v19 = *(_QWORD *)(a1 + 520);
  sub_18001E750(v20, a2, (int *)(a1 + 512), &v19, &v18);
  if ( *(_BYTE *)(a1 + 500) )
  {
    sub_1804E4808(v20);
    v13 = v20;
    goto LABEL_38;
  }
  v6 = sub_18001E2F8((__int64)v20, v21);
  sub_18001E328(a1 + 96, (__int64)v6);
  sub_18001E2CC(v21);
  v7 = *(_DWORD *)(a1 + 496) == 2;
  *(_BYTE *)(a1 + 500) = 1;
  v8 = v7;
  if ( *v5 > 1u )
  {
    sub_1804E4320(a1 + 96, (unsigned int)*v5);
    LOBYTE(v12) = *(_DWORD *)(a1 + 496) == 2;
    sub_1804E5754(a1 + 56, (unsigned int)*v5, v12, &v18);
    if ( (_DWORD)v18 )
    {
      if ( *v5 == 2 && (_DWORD)v18 == 2 )
      {
        sub_1804E4B90(a1 + 96);
LABEL_18:
        sub_180008184((__int64 *)(v2 + 568));
        v13 = (_QWORD *)(v2 + 160);
        *(_BYTE *)(v2 + 564) = 0;
LABEL_38:
        sub_18010D850(v13, 0LL);
        goto LABEL_9;
      }
      if ( *v5 == 5 && (_DWORD)v18 == 1 )
      {
        sub_1804E46C4(a1 + 96, 5LL, 1LL);
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 424) + 24LL))(*(_QWORD *)(a1 + 424), 13LL);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 248LL;
LABEL_35:
          sub_1800E45D0(retaddr, v15, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", (unsigned int)v14);
          goto LABEL_36;
        }
        goto LABEL_18;
      }
    }
    v18 = 0LL;
    sub_180008184(&v18);
    v16 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 432))(
            *(_QWORD *)(a1 + 432),
            &unk_180600B68,
            &v18);
    v10 = v16;
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, (unsigned int)*v5);
      v10 = v16;
      if ( v16 >= 0 )
      {
        sub_1804E4778(a1 + 96, (unsigned int)*v5);
        if ( *(_DWORD *)(a1 + 496) == 2 )
          sub_1804E57F8(a1 + 56, (unsigned int)*v5);
        sub_180008184(&v18);
        goto LABEL_18;
      }
      v17 = 261LL;
    }
    else
    {
      v17 = 260LL;
    }
    sub_1800E45D0(retaddr, v17, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", (unsigned int)v16);
    sub_180008184(&v18);
LABEL_36:
    sub_180008184((__int64 *)(v2 + 568));
    *(_BYTE *)(v2 + 564) = 0;
    sub_18010D850(v2 + 160, 0LL);
    goto LABEL_10;
  }
  if ( *v5 == 1 && *v4 )
  {
    sub_1800C0864(a1 + 504, v4);
    sub_18001E3A8(a1 + 96, *(_QWORD *)(a1 + 504));
    if ( v2 )
      v9 = a1 + 8;
    else
      v9 = 0LL;
    if ( (int)sub_180021038(*(_QWORD *)(a1 + 504), v9) >= 0 )
      goto LABEL_9;
    sub_1804E4EEC(a1 + 96, *v4);
  }
  if ( !v8 )
    goto LABEL_18;
  sub_180008184((__int64 *)(a1 + 504));
  v14 = sub_1804E48E8(v2);
  v10 = v14;
  if ( v14 < 0 )
  {
    v15 = 291LL;
    goto LABEL_35;
  }
LABEL_9:
  v10 = 0;
LABEL_10:
  sub_18001E2CC(v20);
  return v10;
}
