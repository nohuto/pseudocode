/*
 * XREFs of sub_1804A23AC @ 0x1804A23AC
 * Callers:
 *     sub_1804A3060 @ 0x1804A3060 (sub_1804A3060.c)
 *     sub_1804A3CDC @ 0x1804A3CDC (sub_1804A3CDC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1804A23AC(_DWORD *a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // r11d
  char v4; // r9
  unsigned int v5; // ebx
  int v6; // r10d
  unsigned int v7; // ebx
  _QWORD *v8; // rdi
  int v9; // r11d
  _QWORD *v10; // rcx

  v3 = *a1;
  v4 = 0;
  v5 = *a1;
  *a3 = 0;
  v6 = 0;
  v7 = v5 & 0xFFFFFFF;
  if ( v7 )
  {
    v8 = a1 + 2;
    v9 = (v3 >> 28) & 1;
    while ( 1 )
    {
      v10 = v9 ? (_QWORD *)*v8 : v8;
      if ( *(_QWORD *)(v10[v6] + 8LL) == a2 )
        break;
      if ( ++v6 >= v7 )
        return v4;
    }
    v4 = 1;
    *a3 = v6;
  }
  return v4;
}
