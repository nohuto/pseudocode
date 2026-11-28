/*
 * XREFs of sub_180244410 @ 0x180244410
 * Callers:
 *     <none>
 * Callees:
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180238DEC @ 0x180238DEC (sub_180238DEC.c)
 *     sub_180245190 @ 0x180245190 (sub_180245190.c)
 */

__int64 __fastcall sub_180244410(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // rbx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = sub_180245190(a1 + 16, &v7);
  if ( !v7 )
  {
    v5 = a1 - 96;
    if ( a1 != 96 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
    v8 = a1 - 96;
    if ( a1 != 96 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
    v4 = sub_180238DEC(v3, v2, *(_DWORD *)(a1 + 128), &v8);
    if ( a1 != 96 )
    {
      sub_180107F00(a1 - 96);
      sub_180107F00(a1 - 96);
    }
  }
  return v4;
}
