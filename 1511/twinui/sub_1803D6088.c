/*
 * XREFs of sub_1803D6088 @ 0x1803D6088
 * Callers:
 *     sub_1803D58BC @ 0x1803D58BC (sub_1803D58BC.c)
 *     sub_1803DCAB0 @ 0x1803DCAB0 (sub_1803DCAB0.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 *     sub_1803DB8F8 @ 0x1803DB8F8 (sub_1803DB8F8.c)
 *     sub_1803DC48C @ 0x1803DC48C (sub_1803DC48C.c)
 */

__int64 __fastcall sub_1803D6088(_QWORD **a1)
{
  int v2; // eax
  __int64 v3; // rdx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  LPVOID v7; // rax
  __int64 v8; // rcx
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 120LL))(**a1, 0LL);
  if ( v2 < 0 )
    sub_180145174(
      (int)retaddr,
      1190,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v2);
  v3 = *a1[1];
  if ( v3 )
  {
    v4 = a1[2];
    v5 = v4 ? (__int64)(v4 + 12) : 0LL;
    v6 = sub_1803DC48C(v5, v3, 0LL);
    if ( v6 < 0 )
      sub_180145174(
        (int)retaddr,
        1196,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v6);
  }
  v7 = sub_1800CB590();
  if ( sub_1800C8618((__int64)v7) )
  {
    sub_1800CB590();
    sub_1803DAA18(v8, L"ViewCreated handling failed. Dismissing view.");
  }
  result = sub_1803DB8F8(a1[2], *a1[3]);
  if ( (int)result < 0 )
    return sub_180145174(
             (int)retaddr,
             1199,
             (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             result);
  return result;
}
