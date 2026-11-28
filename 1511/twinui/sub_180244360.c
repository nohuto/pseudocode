/*
 * XREFs of sub_180244360 @ 0x180244360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180238438 @ 0x180238438 (sub_180238438.c)
 *     sub_180245190 @ 0x180245190 (sub_180245190.c)
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 */

__int64 __fastcall sub_180244360(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_180245190(a1 + 16, &v7);
  if ( !v7 )
  {
    v3 = a1 - 96;
    v2 = sub_180246064(a1 - 96);
    if ( v2 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 448) )
      {
        if ( a1 != 96 )
          _InterlockedIncrement((volatile signed __int32 *)(v3 + 196));
        v8 = a1 - 96;
        if ( a1 != 96 )
          _InterlockedIncrement((volatile signed __int32 *)(v3 + 196));
        v2 = sub_180238438(v5, v4, *(_DWORD *)(a1 + 128), &v8);
        if ( a1 != 96 )
        {
          sub_180107F00(a1 - 96);
          sub_180107F00(a1 - 96);
        }
      }
    }
  }
  return (unsigned int)v2;
}
