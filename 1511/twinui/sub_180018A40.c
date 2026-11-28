/*
 * XREFs of sub_180018A40 @ 0x180018A40
 * Callers:
 *     sub_1800D7458 @ 0x1800D7458 (sub_1800D7458.c)
 * Callees:
 *     sub_180018AFC @ 0x180018AFC (sub_180018AFC.c)
 *     sub_18001BC00 @ 0x18001BC00 (sub_18001BC00.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1801309C8 @ 0x1801309C8 (sub_1801309C8.c)
 *     sub_180141B5C @ 0x180141B5C (sub_180141B5C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180018A40(_QWORD **a1, __int64 a2, unsigned int a3)
{
  void (__fastcall *v6)(_QWORD *, __int64); // rdi
  int v7; // ecx
  __int64 v8; // rax
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  sub_1801309C8(a1 + 4);
  if ( a3 )
  {
    if ( a3 - 1 <= 1 )
      (*(void (__fastcall **)(_QWORD *))(*a1[10] + 48LL))(a1[10]);
  }
  else
  {
    v6 = *(void (__fastcall **)(_QWORD *, __int64))(*a1[10] + 32LL);
    if ( (char *)v6 == (char *)sub_18001BC00 )
      sub_18001BC00(a1[10], a2);
    else
      v6(a1[10], a2);
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1[5] + 32LL))(a1[5])
      && (unsigned __int8)sub_180141B5C(
                            v7,
                            (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\SnapAssistView",
                            (unsigned int)L"Enabled",
                            1,
                            (__int64)&unk_180760CC0) )
    {
      (*(void (__fastcall **)(_QWORD *, __int64))(*a1[6] + 32LL))(a1[6], a2);
    }
  }
  v8 = sub_1800C00A0(a2);
  result = sub_180018AFC(a1 - 11, v8, a3);
  if ( (int)result < 0 )
    return sub_180145174(
             retaddr,
             584LL,
             "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
             (unsigned int)result);
  return result;
}
