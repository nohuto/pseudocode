/*
 * XREFs of _IsNonwritableInCurrentImage @ 0x140029B80
 * Callers:
 *     sub_1400293C8 @ 0x1400293C8 (sub_1400293C8.c)
 * Callees:
 *     _FindPESection @ 0x140029B30 (_FindPESection.c)
 *     _ValidateImageBase @ 0x140029BE0 (_ValidateImageBase.c)
 */

__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(&_ImageBase);
  if ( (_DWORD)result )
  {
    result = FindPESection((__int64)&_ImageBase, a1 - (_QWORD)&_ImageBase);
    if ( result )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}
