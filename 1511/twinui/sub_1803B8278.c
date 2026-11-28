/*
 * XREFs of sub_1803B8278 @ 0x1803B8278
 * Callers:
 *     sub_1803B65BC @ 0x1803B65BC (sub_1803B65BC.c)
 *     sub_1803B80C8 @ 0x1803B80C8 (sub_1803B80C8.c)
 *     sub_1803B8188 @ 0x1803B8188 (sub_1803B8188.c)
 * Callees:
 *     sub_1803B82F0 @ 0x1803B82F0 (sub_1803B82F0.c)
 */

__int64 __fastcall sub_1803B8278(int a1, int a2, __int64 a3, int a4)
{
  __int64 result; // rax
  int v8; // r9d
  int v9; // r9d

  result = sub_1803B82F0(a1, (unsigned int)L"Headlines", a2, a4, a4);
  if ( (int)result >= 0 )
  {
    result = sub_1803B82F0(a1, (unsigned int)L"TextFields", a2, v8, a4);
    if ( (int)result >= 0 )
      return sub_1803B82F0(a1, (unsigned int)L"BlockTextFields", a2, v9, a4);
  }
  return result;
}
