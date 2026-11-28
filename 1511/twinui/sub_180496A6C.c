/*
 * XREFs of sub_180496A6C @ 0x180496A6C
 * Callers:
 *     sub_1804988C0 @ 0x1804988C0 (sub_1804988C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_180495B44 @ 0x180495B44 (sub_180495B44.c)
 *     sub_180497DB4 @ 0x180497DB4 (sub_180497DB4.c)
 *     sub_1804988E0 @ 0x1804988E0 (sub_1804988E0.c)
 *     sub_18059BEE0 @ 0x18059BEE0 (sub_18059BEE0.c)
 *     sub_18059CB38 @ 0x18059CB38 (sub_18059CB38.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180496A6C(_QWORD *a1)
{
  int v2; // edi
  int v3; // r9d
  int v4; // edx
  HRESULT v5; // eax
  int v6; // eax
  HRESULT v7; // edx
  __int64 v8; // r8
  int v9; // r9d
  int v10; // edx
  __int64 v11; // rbx
  int v12; // eax
  int v13; // edx
  int v14; // eax
  __int64 v16; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v18[4]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v19[80]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+A8h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v18[3] = -2LL;
  sub_1803C8B54((__int64)(a1 + 9), (__int64)v19);
  if ( GetTempPathW(0x105u, Buffer) )
  {
    v5 = PathCchAppend(Buffer, 0x105uLL, L"Screenshot.png");
    v2 = v5;
    if ( v5 < 0 )
    {
      v3 = v5;
      v4 = 584;
      goto LABEL_5;
    }
    v17 = 0LL;
    sub_180008184(&v17);
    v6 = sub_1804988E0(*a1, Buffer, a1[49], &v17);
    v2 = v6;
    if ( v6 < 0 )
    {
      v9 = v6;
      v10 = 588;
LABEL_23:
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v9);
      goto LABEL_24;
    }
    v11 = v17;
    v2 = sub_180495B44(v17, v7, v8);
    if ( v2 < 0 || (v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, &v16), v2 < 0) )
    {
      v10 = 592;
      goto LABEL_22;
    }
    if ( !(_BYTE)v16 )
    {
      v2 = -2147467259;
      v10 = 593;
LABEL_22:
      v9 = v2;
      goto LABEL_23;
    }
    memset(v18, 0, 24);
    v12 = sub_18059CB38(Buffer, v18);
    v2 = v12;
    if ( v12 >= 0 )
    {
      v14 = sub_180497DB4(a1[5]);
      if ( v14 < 0 )
        sub_180145174((int)retaddr, 598, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v14);
      v12 = sub_18059BEE0(a1 + 1, a1 + 5, v18);
      v2 = v12;
      if ( v12 >= 0 )
      {
        sub_18010D850((__int64)(a1 + 9), 0);
        v2 = 0;
        goto LABEL_20;
      }
      v13 = 600;
    }
    else
    {
      v13 = 596;
    }
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v12);
LABEL_20:
    sub_1800C57DC((__int64)v18);
LABEL_24:
    sub_180008184(&v17);
    goto LABEL_25;
  }
  v2 = -2147467259;
  v3 = -2147467259;
  v4 = 583;
LABEL_5:
  sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v3);
LABEL_25:
  sub_1800E85E0((__int64)v19);
  return (unsigned int)v2;
}
