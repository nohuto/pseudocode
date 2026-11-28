/*
 * XREFs of sub_180101010 @ 0x180101010
 * Callers:
 *     sub_180176E00 @ 0x180176E00 (sub_180176E00.c)
 * Callees:
 *     sub_180101080 @ 0x180101080 (sub_180101080.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_180101010(__int64 a1)
{
  int result; // eax
  __int64 (__fastcall *v2)(LPVOID, _QWORD); // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1;
  result = InitOnceBeginInitialize(&stru_1807600F0, 1u, (PBOOL)&v3, &v4);
  if ( result && !(_DWORD)v3 )
  {
    v2 = *(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v4 + 24LL);
    if ( (char *)v2 == (char *)sub_180101080 )
      return sub_180101080(v4, 0LL);
    else
      return v2(v4, 0LL);
  }
  return result;
}
