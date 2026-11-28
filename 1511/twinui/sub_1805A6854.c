/*
 * XREFs of sub_1805A6854 @ 0x1805A6854
 * Callers:
 *     sub_1803A2AE4 @ 0x1803A2AE4 (sub_1803A2AE4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1805A6854(__int64 a1, _DWORD *a2)
{
  int v2; // r9d
  unsigned int v3; // r8d
  _DWORD *v4; // rax

  if ( a2 )
    *a2 = 0;
  if ( *(_BYTE *)(a1 + 356) )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)(a1 + 200) )
      {
        v2 = 1;
        if ( *(_QWORD *)(a1 + 216) )
        {
          v3 = 0;
          do
          {
            if ( v3 >= *(_DWORD *)(a1 + 204) )
              break;
            v4 = (_DWORD *)(*(_QWORD *)(a1 + 216) + 16LL * v3);
            if ( *v4 == 1 )
            {
              v2 = 0;
              *a2 = v4[1];
            }
            ++v3;
          }
          while ( v2 );
        }
      }
    }
  }
  return *(_BYTE *)(a1 + 356);
}
