/*
 * XREFs of sub_1803E3F68 @ 0x1803E3F68
 * Callers:
 *     sub_1803E1720 @ 0x1803E1720 (sub_1803E1720.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1803E1098 @ 0x1803E1098 (sub_1803E1098.c)
 *     sub_1803E3234 @ 0x1803E3234 (sub_1803E3234.c)
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 *     sub_1803E3510 @ 0x1803E3510 (sub_1803E3510.c)
 *     sub_1803E4790 @ 0x1803E4790 (sub_1803E4790.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E3F68(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  int v5; // eax
  volatile signed __int32 *v6; // rdx
  unsigned int v7; // ebx
  volatile signed __int32 *v8; // rdx
  unsigned int v9; // r9d
  int v10; // edx
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  int v13[6]; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  sub_1800CA7D0(&v12);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, v13) >= 0 )
  {
    sub_1800C6098(a1 + 176, (__int64)&v15);
    v5 = sub_1803E3510(a1, v13[0], &v16);
    v7 = v5;
    if ( v5 == -2147023728 )
    {
      if ( (int)sub_1803E3234(a1, v6) < 0 )
      {
        sub_1803E327C(a1);
        v9 = sub_1803E3234(a1, v8);
        v10 = 570;
LABEL_9:
        sub_1801E60AC((int)retaddr, v10, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v9);
        goto LABEL_10;
      }
      sub_1803E4790(a1 + 216, &v12);
    }
    else if ( v5 < 0 )
    {
      sub_1803E327C(a1);
      v9 = v7;
      v10 = 576;
      goto LABEL_9;
    }
LABEL_10:
    sub_18014542C(&v15);
    goto LABEL_11;
  }
  sub_1803E327C(a1);
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, v13);
  sub_1801E60AC((int)retaddr, 555, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v4);
LABEL_11:
  sub_1803E1098(&v12);
  return 0LL;
}
