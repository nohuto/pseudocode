/*
 * XREFs of sub_18001BC00 @ 0x18001BC00
 * Callers:
 *     sub_180018A40 @ 0x180018A40 (sub_180018A40.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

__int64 __fastcall sub_18001BC00(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1800C113C(a2, *(_QWORD *)(a1 + 24));
  if ( (_DWORD)result )
  {
    result = *(unsigned int *)(a1 + 16);
    *(_DWORD *)(a1 + 16) = 0;
    *(_DWORD *)(a1 + 20) = result;
  }
  return result;
}
