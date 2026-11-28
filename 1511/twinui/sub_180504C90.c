/*
 * XREFs of sub_180504C90 @ 0x180504C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800D8850 @ 0x1800D8850 (sub_1800D8850.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180504DC8 @ 0x180504DC8 (sub_180504DC8.c)
 */

__int64 __fastcall sub_180504C90(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 v3; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 16);
  sub_1800B27BC((volatile signed __int32 **)(v1 + 232));
  sub_180008184((__int64 *)(v1 + 224));
  result = sub_1800D8850(v1);
  if ( (_BYTE)result )
  {
    result = sub_180504DC8(v3, 0LL);
    if ( (int)result < 0 )
      return sub_180145174((int)retaddr, 2120, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", result);
  }
  return result;
}
