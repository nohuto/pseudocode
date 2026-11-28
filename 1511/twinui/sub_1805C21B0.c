/*
 * XREFs of sub_1805C21B0 @ 0x1805C21B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C2250 @ 0x1805C2250 (sub_1805C2250.c)
 *     sub_1805C9F88 @ 0x1805C9F88 (sub_1805C9F88.c)
 */

__int64 __fastcall sub_1805C21B0(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  v7 = 0LL;
  v9 = 0LL;
  result = sub_1802EE768(a1 + 40, (__int64)&v8, &v7);
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(v7 + 8);
    result = sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)&v7, &v9);
    if ( (int)result >= 0 )
    {
      v6 = v9;
      result = *(unsigned int *)(v9 + 120);
      if ( (int)result > 0 )
      {
        result = (unsigned int)(result - 1);
        *(_DWORD *)(v9 + 120) = result;
        if ( !(_DWORD)result )
        {
          *(_DWORD *)(v6 + 116) = -1;
          LOBYTE(v5) = 1;
          *(_BYTE *)(v6 + 72) = 1;
          result = sub_1805C9F88(v6, a2, v5);
        }
      }
      if ( *(_BYTE *)(v6 + 72) )
      {
        *(_BYTE *)(a1 + 28) = 1;
        return sub_1805C2250(a1);
      }
    }
  }
  return result;
}
