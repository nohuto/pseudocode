/*
 * XREFs of sub_1801F04BC @ 0x1801F04BC
 * Callers:
 *     sub_1801EF8E0 @ 0x1801EF8E0 (sub_1801EF8E0.c)
 *     sub_1801F0114 @ 0x1801F0114 (sub_1801F0114.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F04BC(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  int v9; // edi
  __int64 v10; // rsi
  const WCHAR *v11; // r8
  int v12; // eax

  *a4 = 0LL;
  v5 = 0;
  v9 = -2147467259;
  do
  {
    if ( v5 >= 0x17 )
      break;
    v10 = 120LL * v5;
    if ( *(_DWORD *)((char *)&unk_18075A5C0 + v10) == a1 )
    {
      v11 = *(const WCHAR **)((char *)&unk_18075A5C0 + v10 + 8);
      if ( !v11 || a3 && CompareStringOrdinal(a3, -1, v11, -1, 1) == 2 )
      {
        v12 = *(_DWORD *)((char *)&unk_18075A5C0 + v10 + 4);
        if ( !v12 || a2 == v12 )
        {
          v9 = 0;
          *a4 = (char *)&unk_18075A5C0 + v10;
        }
      }
    }
    ++v5;
  }
  while ( v9 < 0 );
  return (unsigned int)v9;
}
