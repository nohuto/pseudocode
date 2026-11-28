/*
 * XREFs of sub_1802207B8 @ 0x1802207B8
 * Callers:
 *     sub_18022178C @ 0x18022178C (sub_18022178C.c)
 *     sub_180221A28 @ 0x180221A28 (sub_180221A28.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802207B8(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 448) = 0;
  if ( (*(int (__fastcall **)(__int64, const WCHAR *, char *))(*(_QWORD *)a2 + 40LL))(a2, L"MSTakeNoAction", &v5) >= 0 )
    ++*(_DWORD *)(a1 + 448);
  result = (*(__int64 (__fastcall **)(__int64, const WCHAR *, char *))(*(_QWORD *)a2 + 40LL))(
             a2,
             L"MSPromptEachTime",
             &v5);
  if ( (int)result >= 0 )
    ++*(_DWORD *)(a1 + 448);
  return result;
}
