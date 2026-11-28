/*
 * XREFs of sub_1803F4928 @ 0x1803F4928
 * Callers:
 *     sub_1803F36C8 @ 0x1803F36C8 (sub_1803F36C8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002D4C4 @ 0x18002D4C4 (sub_18002D4C4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F4A50 @ 0x1803F4A50 (sub_1803F4A50.c)
 */

__int64 __fastcall sub_1803F4928(__int64 a1)
{
  _QWORD *v2; // r14
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 776) + 56LL))(*(_QWORD *)(a1 + 776)) )
  {
    v2 = (_QWORD *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 72) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 304LL))(a1)
        && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 304LL))(*v2) )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 288LL))(*v2, a1);
      }
      v6 = 0LL;
      v3 = sub_18002D4C4((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 72), &v6);
      if ( v3 >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, a1);
      else
        sub_180145174((int)retaddr, 390, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v3);
      sub_180008184(&v6);
    }
  }
  sub_1803F4A50(a1);
  return sub_1803F4D64(a1);
}
