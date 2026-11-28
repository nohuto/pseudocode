/*
 * XREFs of sub_180049A50 @ 0x180049A50
 * Callers:
 *     sub_1800ACBB0 @ 0x1800ACBB0 (sub_1800ACBB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001A034 @ 0x18001A034 (sub_18001A034.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804DDA30 @ 0x1804DDA30 (sub_1804DDA30.c)
 *     sub_180522944 @ 0x180522944 (sub_180522944.c)
 *     sub_180522A9C @ 0x180522A9C (sub_180522A9C.c)
 *     sub_180522BA0 @ 0x180522BA0 (sub_180522BA0.c)
 *     sub_180522CCC @ 0x180522CCC (sub_180522CCC.c)
 *     sub_180522E34 @ 0x180522E34 (sub_180522E34.c)
 *     sub_180523F78 @ 0x180523F78 (sub_180523F78.c)
 */

__int64 __fastcall sub_180049A50(__int64 a1)
{
  _QWORD *v3; // r14
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r15
  int v15; // r15d
  _QWORD v16[2]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v17[320]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v18[40]; // [rsp+178h] [rbp+70h] BYREF
  void *retaddr; // [rsp+2E0h] [rbp+1D8h]

  if ( !*(_BYTE *)(a1 + 72) )
    return 0LL;
  v3 = (_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 32)
    || (sub_180008184((__int64 *)(a1 + 32)),
        v4 = sub_180523F78(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 64), v3),
        v5 = v4,
        v4 >= 0) )
  {
    sub_180522944(v17);
    v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 24LL))(*v3);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v8 = *(_QWORD *)(a1 + 112);
      *(_BYTE *)(a1 + 73) = 1;
      if ( !v8 )
      {
        v9 = (__int64 *)sub_180522A9C(v16);
        v10 = *v9;
        *v9 = 0LL;
        v11 = *(_QWORD *)(a1 + 112);
        *(_QWORD *)(a1 + 112) = v10;
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        v12 = v16[0];
        if ( v16[0] )
        {
          v16[0] = 0LL;
          sub_1804DDA30(v12);
        }
        v8 = *(_QWORD *)(a1 + 112);
        if ( !v8 )
        {
          v5 = -2147024882;
          v7 = 218LL;
          v13 = 2147942414LL;
LABEL_25:
          sub_1800E45D0(retaddr, v7, "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp", v13);
          goto LABEL_7;
        }
      }
      if ( a1 == 64 )
        v14 = 0LL;
      else
        v14 = a1 + 16;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, 550LL, v14);
      if ( v15 >= 0 )
      {
        sub_18001A034(v18, (__int64)v17, 0);
        v18[0] = off_1805F16D8;
        sub_180522E34(a1 + 120, v18);
        sub_180522CCC(v18);
        sub_180522CCC(v17);
        return 0LL;
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 32LL))(*v3);
      v5 = v6;
      if ( v6 >= 0 )
      {
        *(_BYTE *)(a1 + 73) = 0;
        LODWORD(v16[0]) = 2;
        sub_180522BA0(v17, (unsigned int)v15, v16);
        v5 = v15;
LABEL_7:
        sub_180522CCC(v17);
        return v5;
      }
      v7 = 226LL;
    }
    else
    {
      v7 = 212LL;
    }
    v13 = (unsigned int)v6;
    goto LABEL_25;
  }
  sub_1800E45D0(
    retaddr,
    207LL,
    "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (unsigned int)v4);
  return v5;
}
