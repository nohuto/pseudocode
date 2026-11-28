/*
 * XREFs of sub_180100E20 @ 0x180100E20
 * Callers:
 *     sub_180176DF0 @ 0x180176DF0 (sub_180176DF0.c)
 * Callees:
 *     sub_180100FB0 @ 0x180100FB0 (sub_180100FB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_180100E20(__int64 a1)
{
  int result; // eax
  __int64 (__fastcall *v2)(LPVOID, _QWORD); // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1;
  result = InitOnceBeginInitialize(&stru_1807600C0, 1u, (PBOOL)&v3, &v4);
  if ( result && !(_DWORD)v3 )
  {
    v2 = *(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v4 + 24LL);
    if ( (char *)v2 == (char *)sub_180100FB0 )
      return sub_180100FB0(v4, 0LL);
    else
      return v2(v4, 0LL);
  }
  return result;
}
