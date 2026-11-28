/*
 * XREFs of sub_1805A3290 @ 0x1805A3290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_1805A2CE8 @ 0x1805A2CE8 (sub_1805A2CE8.c)
 *     sub_1805A36C8 @ 0x1805A36C8 (sub_1805A36C8.c)
 *     sub_1805A8918 @ 0x1805A8918 (sub_1805A8918.c)
 *     sub_1805A898C @ 0x1805A898C (sub_1805A898C.c)
 */

__int64 __fastcall sub_1805A3290(__int64 a1, __int64 a2)
{
  bool v3; // zf
  int v4; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  int v7; // eax
  unsigned int v8; // edi
  _DWORD *v9; // rdx
  __int64 v11; // [rsp+40h] [rbp+20h] BYREF
  __int64 *v12; // [rsp+50h] [rbp+30h] BYREF
  __int64 **v13; // [rsp+58h] [rbp+38h] BYREF

  if ( *(_BYTE *)(a1 + 280) && *(_DWORD *)(a2 + 64) && !*(_BYTE *)(a1 + 281) )
  {
    sub_1805A2CE8(a1);
    if ( !(unsigned __int8)sub_1800C8AB4() )
    {
      sub_1805A36C8(a1, 0LL);
      *(_BYTE *)(a1 + 284) = 1;
    }
    *(_BYTE *)(a1 + 281) = 1;
    v3 = *(_QWORD *)(a1 + 56) == 0LL;
    v12 = &v11;
    v13 = &v12;
    v4 = 1;
    v11 = a1;
    if ( !v3 )
    {
      v5 = 0;
      do
      {
        if ( v5 >= *(_DWORD *)(a1 + 44) )
          break;
        v6 = (_DWORD *)(*(_QWORD *)(a1 + 56) + 16LL * v5);
        if ( *v6 == 1 )
          v4 = sub_1805A898C(&v13, v6 + 1, v6 + 2);
        ++v5;
      }
      while ( v4 );
    }
    v3 = *(_QWORD *)(a1 + 56) == 0LL;
    v12 = &v11;
    v13 = &v12;
    v7 = 1;
    v11 = a1;
    if ( !v3 )
    {
      v8 = 0;
      do
      {
        if ( v8 >= *(_DWORD *)(a1 + 44) )
          break;
        v9 = (_DWORD *)(*(_QWORD *)(a1 + 56) + 16LL * v8);
        if ( *v9 == 1 )
          v7 = sub_1805A8918(&v13, v9 + 1, v9 + 2);
        ++v8;
      }
      while ( v7 );
    }
  }
  return 0LL;
}
