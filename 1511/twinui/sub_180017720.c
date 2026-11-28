/*
 * XREFs of sub_180017720 @ 0x180017720
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001563C @ 0x18001563C (sub_18001563C.c)
 *     sub_180016FB8 @ 0x180016FB8 (sub_180016FB8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_180017720(__int64 a1, int a2)
{
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 72) != 1 )
    return 2147947423LL;
  if ( a2 != *(_DWORD *)(a1 + 76) )
  {
    sub_18001563C(a1 - 104, a2);
    if ( *(_DWORD *)(a1 + 76) == 1 )
    {
      v4 = sub_180016FB8((IUnknown *)(a1 - 104));
      if ( v4 < 0 )
        sub_180145174(retaddr, 856LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v4);
      *(_BYTE *)(a1 + 80) = 1;
    }
  }
  return 0LL;
}
