/*
 * XREFs of EnumStateGetNextEnum @ 0x18005A114
 * Callers:
 *     EnumTableGetNextEnum @ 0x18005A004 (EnumTableGetNextEnum.c)
 * Callees:
 *     EnumStateChooseNext @ 0x18005A1F8 (EnumStateChooseNext.c)
 *     EnumStateSetLimits @ 0x18005A36C (EnumStateSetLimits.c)
 *     EnumSubtreeStateClear @ 0x18005A684 (EnumSubtreeStateClear.c)
 *     EnumSubtreeStateCopyKeyInfo @ 0x18005A6B4 (EnumSubtreeStateCopyKeyInfo.c)
 */

__int64 __fastcall EnumStateGetNextEnum(_DWORD *a1, int a2, int a3, int a4, int a5, __int64 a6, _DWORD *a7)
{
  _DWORD *v7; // rsi
  __int64 result; // rax
  int v13; // ecx
  int v14; // ebx
  int v15; // [rsp+30h] [rbp-18h] BYREF
  int v16; // [rsp+34h] [rbp-14h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h] BYREF

  v7 = a7;
  *a7 = 1;
  result = EnumStateSetLimits((_DWORD)a1, a2, (unsigned int)&v16, (unsigned int)&v15, (__int64)&a7);
  if ( (int)result >= 0 )
  {
    result = EnumStateChooseNext((_DWORD)a1, a2, v16, v15, (_DWORD)a7, (__int64)&v17);
    if ( (int)result >= 0 )
    {
      if ( !a1[20] || !a1[98] )
        *v7 = 0;
      v13 = v17;
      a1[14] = a2;
      v14 = EnumSubtreeStateCopyKeyInfo(v13, a3, a4, a5, a6);
      if ( v14 >= 0 )
        EnumSubtreeStateClear(v17);
      return (unsigned int)v14;
    }
  }
  return result;
}
