/*
 * XREFs of sub_1805C18F0 @ 0x1805C18F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805C2250 @ 0x1805C2250 (sub_1805C2250.c)
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 *     sub_1805C9F88 @ 0x1805C9F88 (sub_1805C9F88.c)
 */

__int64 __fastcall sub_1805C18F0(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  __int64 v5; // rbx
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  v4 = sub_1805C28A8(a1, a2, (unsigned int)&v8, (unsigned int)&v7, 0LL);
  if ( v4 >= 0 )
  {
    v5 = v7;
    if ( *(_DWORD *)(v7 + 116) == a2 )
    {
      ++*(_DWORD *)(v7 + 120);
    }
    else
    {
      *(_QWORD *)(v7 + 108) = *(_QWORD *)(v7 + 84);
      *(_DWORD *)(v5 + 120) = 1;
      *(_BYTE *)(v5 + 72) = 1;
      sub_1805C9F88(v5, a2, 0LL);
    }
    *(_DWORD *)(v5 + 116) = a2;
    if ( *(_BYTE *)(v5 + 72) )
    {
      *(_BYTE *)(a1 + 28) = 1;
      sub_1805C2250(a1);
    }
  }
  return (unsigned int)v4;
}
