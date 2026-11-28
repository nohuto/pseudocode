/*
 * XREFs of sub_1800D8A80 @ 0x1800D8A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800158CC @ 0x1800158CC (sub_1800158CC.c)
 *     sub_1800D8850 @ 0x1800D8850 (sub_1800D8850.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180504D28 @ 0x180504D28 (sub_180504D28.c)
 */

__int64 __fastcall sub_1800D8A80(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // edx
  __int64 v4; // rcx
  unsigned int v5; // edi
  int v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 - 136;
  if ( (unsigned __int8)sub_1800D8850(a1 - 136)
    && (unsigned int)(v3 - 1) <= 1
    && sub_1800158CC(v4)
    && !*(_BYTE *)(a1 + 51) )
  {
    v7 = sub_180504D28(v1, 0LL);
    v5 = v7;
    if ( v7 < 0 )
      sub_1800E45D0(retaddr, 1110LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v7);
  }
  else
  {
    v5 = 0;
  }
  *(_BYTE *)(v1 + 187) = 0;
  return v5;
}
