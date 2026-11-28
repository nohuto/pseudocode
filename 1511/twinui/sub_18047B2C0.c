/*
 * XREFs of sub_18047B2C0 @ 0x18047B2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18047B2C0(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 440) = 1;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 40LL))(a2, &v8) >= 0 && v8 != 1 )
    *(_BYTE *)(a1 + 427) = 1;
  if ( *(_QWORD *)(a1 + 408)
    || (sub_18012B434((volatile signed __int32 **)(a1 + 408)),
        result = sub_18008C148(v5, v4, (void **)(a1 + 408)),
        (int)result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 408) + 40LL))(*(_QWORD *)(a1 + 408), a2);
    if ( (int)result >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 72);
      ++*(_DWORD *)(a1 + 436);
      return (*(__int64 (__fastcall **)(__int64))(v7 + 24))(a1 + 72);
    }
  }
  return result;
}
