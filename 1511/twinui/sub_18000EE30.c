/*
 * XREFs of sub_18000EE30 @ 0x18000EE30
 * Callers:
 *     sub_18011E320 @ 0x18011E320 (sub_18011E320.c)
 *     sub_18011E540 @ 0x18011E540 (sub_18011E540.c)
 * Callees:
 *     sub_180049AD0 @ 0x180049AD0 (sub_180049AD0.c)
 *     sub_180141B5C @ 0x180141B5C (sub_180141B5C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000EE30(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64); // rdi
  void *retaddr; // [rsp+38h] [rbp+0h]

  result = sub_180141B5C(
             a1,
             (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TransitionCoordinator",
             (unsigned int)L"CoordinateStartAppLaunch",
             1,
             (__int64)&unk_1807606DC);
  if ( (_BYTE)result )
  {
    v3 = *(_QWORD *)(a1 + 464);
    v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL);
    if ( v4 == sub_180049AD0 )
      result = sub_180049AD0(v3);
    else
      result = v4(v3);
    if ( (int)result < 0 )
      return sub_180145174(
               retaddr,
               304LL,
               "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
               (unsigned int)result);
  }
  return result;
}
