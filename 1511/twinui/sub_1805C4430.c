/*
 * XREFs of sub_1805C4430 @ 0x1805C4430
 * Callers:
 *     sub_1805C3520 @ 0x1805C3520 (sub_1805C3520.c)
 * Callees:
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 *     sub_1805C3394 @ 0x1805C3394 (sub_1805C3394.c)
 *     sub_1805C37A8 @ 0x1805C37A8 (sub_1805C37A8.c)
 */

__int64 __fastcall sub_1805C4430(__int64 a1)
{
  bool v1; // zf
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  *(_BYTE *)(a1 + 36) = 1;
  v1 = *(_QWORD *)(a1 + 56) == 0LL;
  v8 = &v7;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *(_DWORD *)(a1 + 44) )
        break;
      v5 = *(_QWORD *)(a1 + 56) + 16LL * v4;
      if ( *(_DWORD *)v5 == 1 )
        v3 = sub_1805C3394((__int64)&v8, v5 + 4, (void **)(v5 + 8));
      ++v4;
    }
    while ( v3 );
  }
  sub_180311CE4(a1 + 40);
  sub_1805C37A8((LPVOID **)(a1 + 64));
  return sub_1805C37A8((LPVOID **)(a1 + 72));
}
