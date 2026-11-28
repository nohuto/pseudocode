/*
 * XREFs of sub_18037FE98 @ 0x18037FE98
 * Callers:
 *     sub_180379878 @ 0x180379878 (sub_180379878.c)
 *     sub_18037AE60 @ 0x18037AE60 (sub_18037AE60.c)
 *     sub_18037AFD0 @ 0x18037AFD0 (sub_18037AFD0.c)
 *     sub_18037B0E0 @ 0x18037B0E0 (sub_18037B0E0.c)
 * Callees:
 *     sub_18037FE3C @ 0x18037FE3C (sub_18037FE3C.c)
 */

__int64 __fastcall sub_18037FE98(__int64 a1, __int64 a2, __int64 a3)
{
  bool v4; // zf
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  char v11; // [rsp+40h] [rbp+8h] BYREF
  char *v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a1 + 32) == 0LL;
  v11 = 0;
  v12 = &v11;
  v7 = 1;
  if ( !v4 )
  {
    v8 = 0;
    do
    {
      if ( v8 >= *(_DWORD *)(a1 + 20) )
        break;
      v9 = *(_QWORD *)(a1 + 32) + 16LL * v8;
      if ( *(_DWORD *)v9 == 1 )
        v7 = sub_18037FE3C((__int64)&v12, v9 + 4, (__int64 *)(v9 + 8));
      ++v8;
    }
    while ( v7 );
  }
  return sub_180380150(a1, a2, a3);
}
