/*
 * XREFs of _IsNonwritableInCurrentImage @ 0x140028AD0
 * Callers:
 *     sub_140028308 @ 0x140028308 (sub_140028308.c)
 * Callees:
 *     _FindPESection @ 0x140028A80 (_FindPESection.c)
 *     _ValidateImageBase @ 0x140028B30 (_ValidateImageBase.c)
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
