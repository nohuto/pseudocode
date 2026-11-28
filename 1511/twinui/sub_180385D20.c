/*
 * XREFs of sub_180385D20 @ 0x180385D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180384C30 @ 0x180384C30 (sub_180384C30.c)
 */

__int64 __fastcall sub_180385D20(__int64 a1, int a2, char a3)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 116) != a2 || *(_BYTE *)(a1 + 144) != a3 )
  {
    *(_DWORD *)(a1 + 116) = a2;
    *(_BYTE *)(a1 + 144) = a3;
    *(_DWORD *)(a1 + 112) &= 0xFFFDFFFB;
    if ( *(_QWORD *)(a1 + 168) )
    {
      v6 = 0LL;
      sub_180007414(&v6);
      v4 = *(_QWORD *)(a1 + 168);
      *(_QWORD *)(a1 + 168) = 0LL;
      v6 = v4;
      sub_180008184(&v6);
    }
    result = sub_180384C30(a1);
    *(_BYTE *)(a1 + 360) = 0;
  }
  return result;
}
