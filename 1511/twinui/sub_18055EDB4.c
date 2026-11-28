/*
 * XREFs of sub_18055EDB4 @ 0x18055EDB4
 * Callers:
 *     sub_1805D6930 @ 0x1805D6930 (sub_1805D6930.c)
 * Callees:
 *     sub_18004FD3C @ 0x18004FD3C (sub_18004FD3C.c)
 *     sub_1800509A0 @ 0x1800509A0 (sub_1800509A0.c)
 *     sub_180050A10 @ 0x180050A10 (sub_180050A10.c)
 */

__int64 __fastcall sub_18055EDB4(DWORD a1, int *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  int v7; // eax
  volatile signed __int32 *v9; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
    *a2 = 0;
  v6 = 1;
  if ( a1 != -1 )
  {
    v7 = sub_18004FD3C(a1, a2, &v9);
    v6 = v7;
    if ( v7 < 0 )
    {
      return 1;
    }
    else
    {
      if ( !v7 )
        v6 = sub_1800509A0((__int64)v9, a3, a4);
      sub_180050A10(v9);
    }
  }
  return v6;
}
