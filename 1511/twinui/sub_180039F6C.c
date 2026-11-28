/*
 * XREFs of sub_180039F6C @ 0x180039F6C
 * Callers:
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     sub_180560A9C @ 0x180560A9C (sub_180560A9C.c)
 * Callees:
 *     sub_180039FE8 @ 0x180039FE8 (sub_180039FE8.c)
 */

__int64 __fastcall sub_180039F6C(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  _DWORD *v4; // rcx
  int v5; // edx

  v3 = a2 * ((unsigned __int8)sub_180039FE8() != 0 ? 28 : 20) / 100;
  if ( !(unsigned __int8)sub_180039FE8() )
  {
    v4 = &unk_1805FC148;
    v5 = 0;
    while ( (_DWORD)a1 != *(v4 - 2) || *((_BYTE *)v4 - 4) && HIDWORD(a1) != *v4 || a2 != v4[1] )
    {
      ++v5;
      v4 += 6;
      if ( v5 )
        return v3;
    }
    return (unsigned int)(a2 * v4[2] / 100);
  }
  return v3;
}
