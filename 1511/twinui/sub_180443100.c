/*
 * XREFs of sub_180443100 @ 0x180443100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 */

__int64 __fastcall sub_180443100(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 24) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 64));
    v4 = sub_18057F0C4(a1 + 64);
    if ( v4 >= 0 && *(_QWORD *)(a1 + 72) != a2 )
    {
      v6 = a2;
      sub_180007414(&v6);
      v6 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 72) = a2;
      sub_180008184(&v6);
    }
  }
  return (unsigned int)v4;
}
