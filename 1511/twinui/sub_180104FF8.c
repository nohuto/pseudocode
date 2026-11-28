/*
 * XREFs of sub_180104FF8 @ 0x180104FF8
 * Callers:
 *     sub_180105084 @ 0x180105084 (sub_180105084.c)
 * Callees:
 *     sub_180135968 @ 0x180135968 (sub_180135968.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180104FF8(__int64 a1, int a2, unsigned int *a3, bool *a4)
{
  int v4; // ebp
  const wchar_t *v5; // rbx
  __int64 result; // rax
  unsigned __int8 (__fastcall *v9)(const wchar_t *); // rsi

  v4 = *a3;
  v5 = (const wchar_t *)&unk_18060A990;
  result = *a3;
  while ( *(_DWORD *)v5 != a2 )
  {
    v5 += 20;
    if ( v5 == L"Policy" )
      goto LABEL_7;
  }
  v9 = (unsigned __int8 (__fastcall *)(const wchar_t *))*((_QWORD *)v5 + 4);
  if ( v9 )
    result = v9(v5);
  else
    result = sub_180135968(*((LPCWSTR *)v5 + 1), *((LPCWSTR *)v5 + 2));
LABEL_7:
  *a4 = v4 != (_DWORD)result;
  *a3 = result;
  return result;
}
