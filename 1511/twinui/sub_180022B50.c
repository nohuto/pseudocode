/*
 * XREFs of sub_180022B50 @ 0x180022B50
 * Callers:
 *     sub_180022A48 @ 0x180022A48 (sub_180022A48.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 *     sub_1803E3738 @ 0x1803E3738 (sub_1803E3738.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180022B50(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a1 + 76) )
  {
    v7 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)a2 + 88LL))(
           a2,
           L"Windows.ContactSupport_cw5n1h2txyewy!App",
           &v7);
    if ( v3 < 0 )
    {
      sub_180145174(retaddr, 410LL, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", (unsigned int)v3);
    }
    else if ( v7 )
    {
      sub_1800C6098(a1 + 96, &v8);
      sub_1803E327C(a1 - 80);
      v5 = sub_1803E3738(a1 - 80);
      if ( v5 < 0 )
        sub_180145174(retaddr, 420LL, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", (unsigned int)v5);
      sub_18014542C(&v8);
    }
  }
  return 0LL;
}
