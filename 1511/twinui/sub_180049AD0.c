/*
 * XREFs of sub_180049AD0 @ 0x180049AD0
 * Callers:
 *     sub_18000EE30 @ 0x18000EE30 (sub_18000EE30.c)
 * Callees:
 *     sub_180522C00 @ 0x180522C00 (sub_180522C00.c)
 */

__int64 __fastcall sub_180049AD0(__int64 a1)
{
  int v3; // eax
  unsigned int v4; // edi
  _DWORD *v5; // rdx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 72) )
  {
    if ( *(_BYTE *)(a1 + 73) )
    {
      v3 = 1;
      if ( *(_QWORD *)(a1 + 104) )
      {
        v4 = 0;
        do
        {
          if ( v4 >= *(_DWORD *)(a1 + 92) )
            break;
          v5 = (_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL * v4);
          if ( *v5 == 1 )
            v3 = sub_180522C00(&v6, v5 + 1, v5 + 2);
          ++v4;
        }
        while ( v3 );
      }
    }
  }
  return 0LL;
}
