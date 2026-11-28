/*
 * XREFs of sub_1802E9E20 @ 0x1802E9E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802E931C @ 0x1802E931C (sub_1802E931C.c)
 */

__int64 __fastcall sub_1802E9E20(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  BOOL v4; // ecx
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v2 = 0;
  v8[0] = &v9;
  v9 = 0;
  v8[1] = &v10;
  v4 = 1;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 20) )
        break;
      v6 = (_DWORD *)(*(_QWORD *)(a1 + 32) + 88LL * v5);
      if ( *v6 == 1 )
        v4 = sub_1802E931C((__int64)v8, v6 + 1);
      ++v5;
    }
    while ( v4 );
    return v9;
  }
  return v2;
}
