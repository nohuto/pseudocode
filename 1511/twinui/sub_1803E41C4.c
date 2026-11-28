/*
 * XREFs of sub_1803E41C4 @ 0x1803E41C4
 * Callers:
 *     sub_1803E1720 @ 0x1803E1720 (sub_1803E1720.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180134E3C @ 0x180134E3C (sub_180134E3C.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 *     sub_1803E3510 @ 0x1803E3510 (sub_1803E3510.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E41C4(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  int v5; // eax
  int v6; // r14d
  unsigned int v7; // r9d
  int v8; // edx
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rcx
  unsigned int v11; // eax
  int v12; // edx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v17[2]; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v18[16]; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v17[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v15) >= 0 )
  {
    sub_1800C6098(a1 + 176, (__int64)v17);
    v5 = sub_1803E3510(a1, v15, &v16);
    v6 = v5;
    if ( v5 < 0 )
    {
      if ( v5 == -2147023728 )
        goto LABEL_17;
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 72LL))(a2, v18) < 0 )
      {
        sub_1803E327C(a1);
        v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 72LL))(a2, v18);
        v8 = 600;
LABEL_16:
        sub_1801E60AC((int)retaddr, v8, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v7);
        goto LABEL_17;
      }
      v14 = 0LL;
      v9 = 3 * v16;
      v10 = (_QWORD *)(*(_QWORD *)(a1 + 216) + 24 * v16);
      if ( *v10 )
      {
        if ( (int)sub_180134E3C(v10, &v14) < 0 )
        {
          sub_1803E327C(a1);
          v11 = sub_180134E3C((_QWORD *)(*(_QWORD *)(a1 + 216) + 8 * v9), &v14);
          v12 = 609;
LABEL_11:
          sub_1801E60AC((int)retaddr, v12, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v11);
          sub_1800CA7D0(&v14);
          goto LABEL_17;
        }
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 32LL))(v14, v18) < 0 )
        {
          sub_1803E327C(a1);
          v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 32LL))(v14, v18);
          v12 = 611;
          goto LABEL_11;
        }
      }
      sub_1800CA7D0(&v14);
    }
    if ( v6 < 0 )
    {
      sub_1803E327C(a1);
      v7 = v6;
      v8 = 620;
      goto LABEL_16;
    }
LABEL_17:
    sub_18014542C(v17);
    return 0LL;
  }
  sub_1803E327C(a1);
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v15);
  sub_1801E60AC((int)retaddr, 588, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v4);
  return 0LL;
}
