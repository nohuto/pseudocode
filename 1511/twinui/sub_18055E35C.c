/*
 * XREFs of sub_18055E35C @ 0x18055E35C
 * Callers:
 *     sub_1805496E0 @ 0x1805496E0 (sub_1805496E0.c)
 * Callees:
 *     lstrlenA @ 0x18014B3F2 (lstrlenA.c)
 *     MultiByteToWideChar @ 0x18014C00A (MultiByteToWideChar.c)
 *     sub_18055E2C8 @ 0x18055E2C8 (sub_18055E2C8.c)
 */

__int64 __fastcall sub_18055E35C(__int64 a1, const CHAR *a2)
{
  int v4; // ebx
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ecx

  v4 = 1;
  if ( a2 )
  {
    v5 = lstrlenA(a2);
    v4 = sub_18055E2C8(a1, v5 + 1);
    if ( v4 >= 0 )
    {
      v6 = MultiByteToWideChar(0, 0, a2, v5, *(LPWSTR *)(a1 + 136), *(_DWORD *)(a1 + 144));
      v7 = *(_DWORD *)(a1 + 144);
      if ( v6 >= v7 )
        v6 = v7 - 1;
      *(_WORD *)(*(_QWORD *)(a1 + 136) + 2LL * v6) = 0;
    }
  }
  return (unsigned int)v4;
}
