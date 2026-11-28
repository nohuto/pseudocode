/*
 * XREFs of sub_18032067C @ 0x18032067C
 * Callers:
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 */

__int64 __fastcall sub_18032067C(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rcx
  signed int v6; // ecx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = 0;
  if ( sub_18030546C(a1) )
  {
    v4 = sub_18030546C(a1);
    v5 = *(_QWORD *)(v4 + 208);
    if ( v5 )
      v6 = *(_DWORD *)sub_180341664(v5, *(unsigned int *)(v4 + 196), &v8) != 1 ? 0x8002802B : 0;
    else
      v6 = -2147319765;
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v6 >= 0 )
    return (unsigned int)-2147418113;
  return v3;
}
