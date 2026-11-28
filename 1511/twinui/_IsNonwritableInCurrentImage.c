/*
 * XREFs of _IsNonwritableInCurrentImage @ 0x18014AFB0
 * Callers:
 *     sub_18014A61C @ 0x18014A61C (sub_18014A61C.c)
 * Callees:
 *     sub_18014AF60 @ 0x18014AF60 (sub_18014AF60.c)
 *     _ValidateImageBase @ 0x18014B010 (_ValidateImageBase.c)
 */

__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(&_ImageBase);
  if ( (_DWORD)result )
  {
    result = sub_18014AF60((__int64)&_ImageBase, a1 - (_QWORD)&_ImageBase);
    if ( result )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}
