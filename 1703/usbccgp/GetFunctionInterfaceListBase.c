/*
 * XREFs of GetFunctionInterfaceListBase @ 0x1C00243F0
 * Callers:
 *     LegacyGroupInterfaces @ 0x1C0024270 (LegacyGroupInterfaces.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall GetFunctionInterfaceListBase(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v3; // esi
  int v4; // r10d
  unsigned int v5; // r9d
  unsigned int v9; // ebp
  __int64 v10; // rdx
  char v11; // cl
  __int64 v12; // r10
  __int64 *result; // rax
  __int64 v14; // r8
  char v15; // dl
  __int64 v16; // r8
  unsigned int i; // r9d
  __int64 v18; // r11

  v3 = -1;
  v4 = 0;
  v5 = 0;
  v9 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL);
  if ( v9 != 1 )
  {
    v10 = *(_QWORD *)(a1 + 88);
    do
    {
      v11 = *(_BYTE *)(*(_QWORD *)(v10 + 16LL * v5) + 5LL);
      if ( v11 != 13 )
      {
        if ( v4 == a2 )
          goto LABEL_10;
        if ( v11 == 1 )
        {
          if ( v3 == -1 )
            v3 = v5;
          v16 = *(_QWORD *)(16LL * (v5 + 1) + v10);
          if ( *(_BYTE *)(v16 + 5) != 1 || *(_BYTE *)(*(_QWORD *)(v10 + 16LL * v3) + 6LL) == *(_BYTE *)(v16 + 6) )
          {
            ++v4;
            v3 = -1;
          }
        }
        else
        {
          v3 = -1;
          if ( !*(_BYTE *)(*(_QWORD *)(v10 + 16LL * (v5 + 1)) + 3LL) )
            ++v4;
        }
      }
      ++v5;
    }
    while ( v5 < v9 - 1 );
  }
  if ( v4 != a2 )
  {
    *a3 = 0;
    return 0LL;
  }
LABEL_10:
  v12 = *(_QWORD *)(a1 + 88);
  result = (__int64 *)(v12 + 16LL * v5);
  *a3 = 1;
  v14 = *result;
  v15 = *(_BYTE *)(*result + 5);
  if ( v15 == 13 )
    return 0LL;
  if ( v15 == 1 )
  {
    for ( i = v5 + 1; i < v9; ++i )
    {
      v18 = *(_QWORD *)(v12 + 16LL * i);
      if ( *(_BYTE *)(v18 + 5) != 1 )
        break;
      if ( *(_BYTE *)(v18 + 6) == *(_BYTE *)(v14 + 6) )
        break;
      ++*a3;
    }
  }
  return result;
}
