/*
 * XREFs of sub_1803E4410 @ 0x1803E4410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1803D5C3C @ 0x1803D5C3C (sub_1803D5C3C.c)
 *     sub_1803E0D30 @ 0x1803E0D30 (sub_1803E0D30.c)
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 *     sub_1803E357C @ 0x1803E357C (sub_1803E357C.c)
 *     sub_1803E384C @ 0x1803E384C (sub_1803E384C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E4410(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  signed int v6; // ebx
  int v8; // [rsp+20h] [rbp-188h] BYREF
  _RTL_CRITICAL_SECTION *v9[2]; // [rsp+28h] [rbp-180h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-170h] BYREF
  _QWORD v11[40]; // [rsp+40h] [rbp-168h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+0h]

  v9[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  sub_1803E0D30(v11, (char)a2);
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 48LL))(a3, &v8);
  if ( v6 >= 0 )
  {
    if ( v8 )
    {
      if ( v8 == 4 )
      {
        sub_1800C6098(a1 + 176, (__int64)v9);
        if ( (int)sub_1803E357C(a1, a2, &v10) >= 0 )
          sub_1803E327C(a1);
        sub_18014542C(v9);
      }
    }
    else
    {
      sub_1803E384C(a1, (__int64)a2);
    }
    sub_1800A3830((__int64)v11, 0);
  }
  else
  {
    sub_1803E327C(a1);
    sub_1801E60AC((int)retaddr, 134, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v6);
  }
  sub_1803D5C3C(v11);
  return 0LL;
}
