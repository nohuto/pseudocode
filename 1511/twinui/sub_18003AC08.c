/*
 * XREFs of sub_18003AC08 @ 0x18003AC08
 * Callers:
 *     sub_180176BA0 @ 0x180176BA0 (sub_180176BA0.c)
 * Callees:
 *     sub_18003AC80 @ 0x18003AC80 (sub_18003AC80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_18003AC08(__int64 a1)
{
  int result; // eax
  __int64 (__fastcall *v2)(LPVOID, _QWORD); // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1;
  result = InitOnceBeginInitialize(&stru_18075FC28, 1u, (PBOOL)&v3, &v4);
  if ( result && !(_DWORD)v3 )
  {
    v2 = *(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v4 + 24LL);
    if ( (char *)v2 == (char *)sub_18003AC80 )
      return sub_18003AC80(v4, 0LL);
    else
      return v2(v4, 0LL);
  }
  return result;
}
