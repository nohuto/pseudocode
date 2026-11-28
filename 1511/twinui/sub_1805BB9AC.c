/*
 * XREFs of sub_1805BB9AC @ 0x1805BB9AC
 * Callers:
 *     sub_1805B5CB0 @ 0x1805B5CB0 (sub_1805B5CB0.c)
 *     sub_1805B6F10 @ 0x1805B6F10 (sub_1805B6F10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BA328 @ 0x1805BA328 (sub_1805BA328.c)
 */

__int64 __fastcall sub_1805BB9AC(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 600LL))(*(_QWORD *)(a1 + 144));
  result = sub_1805BA328(a1, &v7, a3);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -2147023728 )
    {
      *(_BYTE *)(a2 + 56) = 0;
      return 0LL;
    }
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 32LL))(
               *(_QWORD *)(a1 + 144),
               v7,
               0LL,
               a2,
               0LL,
               0LL);
    *(_BYTE *)(a2 + 56) = 1;
  }
  return result;
}
