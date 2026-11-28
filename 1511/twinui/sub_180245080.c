/*
 * XREFs of sub_180245080 @ 0x180245080
 * Callers:
 *     <none>
 * Callees:
 *     sub_180245CB0 @ 0x180245CB0 (sub_180245CB0.c)
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_18025C4C0 @ 0x18025C4C0 (sub_18025C4C0.c)
 */

__int64 __fastcall sub_180245080(__int64 a1, _DWORD *a2)
{
  int v4; // r8d
  int v5; // eax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v4 = sub_180245CB0(a1 - 96);
  if ( v4 >= 0 )
  {
    v5 = sub_180246064(a1 - 96);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v4 = sub_18025C4C0(*(_QWORD *)(a1 + 512), &v7, (unsigned int)v5);
      if ( v4 >= 0 && !v7 && *(_DWORD *)(*(_QWORD *)(a1 + 384) + 60LL) == 1 )
        *a2 = 1;
    }
  }
  return (unsigned int)v4;
}
