/*
 * XREFs of sub_180108EB0 @ 0x180108EB0
 * Callers:
 *     sub_180108C24 @ 0x180108C24 (sub_180108C24.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 */

__int64 __fastcall sub_180108EB0(__int64 a1, _DWORD *a2, int a3)
{
  LANGID ThreadUILanguage; // ax
  bool v7; // zf
  int v8; // eax
  int v9; // edx
  __int64 result; // rax

  ThreadUILanguage = GetThreadUILanguage();
  v7 = (unsigned int)sub_18005CB94(ThreadUILanguage) == 0;
  v8 = (int)*(float *)(a1 + 428);
  if ( v7 )
  {
    v9 = a2[2];
    *a2 = v9 - v8 - a3;
    result = (unsigned int)(int)*(float *)(a1 + 428);
    a2[2] = v9 - result;
  }
  else
  {
    a2[2] = a3 + *a2 + v8;
    result = (unsigned int)(int)*(float *)(a1 + 428);
    *a2 += result;
  }
  return result;
}
