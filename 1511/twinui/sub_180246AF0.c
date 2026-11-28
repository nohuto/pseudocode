/*
 * XREFs of sub_180246AF0 @ 0x180246AF0
 * Callers:
 *     sub_18023FFA0 @ 0x18023FFA0 (sub_18023FFA0.c)
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 * Callees:
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_18023839C @ 0x18023839C (sub_18023839C.c)
 */

__int64 __fastcall sub_180246AF0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 196));
  v5 = a1;
  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 196));
  v3 = sub_18023839C(a1, a2, *(_DWORD *)(a1 + 224), &v5);
  sub_180107F00(a1);
  sub_180107F00(a1);
  return v3;
}
