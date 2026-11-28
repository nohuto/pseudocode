/*
 * XREFs of sub_1803E40C4 @ 0x1803E40C4
 * Callers:
 *     sub_1803E1720 @ 0x1803E1720 (sub_1803E1720.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 *     sub_1803E3300 @ 0x1803E3300 (sub_1803E3300.c)
 *     sub_1803E3510 @ 0x1803E3510 (sub_1803E3510.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E40C4(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  int v5; // eax
  signed int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+68h] [rbp+20h] BYREF

  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v9) >= 0 )
  {
    sub_1800C6098(a1 + 176, (__int64)&v11);
    v5 = sub_1803E3510(a1, v9, &v10);
    v6 = v5;
    if ( v5 < 0 )
    {
      if ( v5 == -2147023728 )
      {
LABEL_8:
        sub_18014542C(&v11);
        return 0LL;
      }
    }
    else
    {
      sub_1803E3300(a1, v10);
    }
    if ( v6 < 0 )
    {
      sub_1803E327C(a1);
      sub_1801E60AC((int)retaddr, 541, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v6);
    }
    goto LABEL_8;
  }
  sub_1803E327C(a1);
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v9);
  sub_1801E60AC((int)retaddr, 521, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v4);
  return 0LL;
}
