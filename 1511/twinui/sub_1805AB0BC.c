/*
 * XREFs of sub_1805AB0BC @ 0x1805AB0BC
 * Callers:
 *     sub_1805A9DDC @ 0x1805A9DDC (sub_1805A9DDC.c)
 *     sub_1805AA2E0 @ 0x1805AA2E0 (sub_1805AA2E0.c)
 *     sub_1805AA720 @ 0x1805AA720 (sub_1805AA720.c)
 *     sub_1805AAAE0 @ 0x1805AAAE0 (sub_1805AAAE0.c)
 * Callees:
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_180551414 @ 0x180551414 (sub_180551414.c)
 *     sub_180551608 @ 0x180551608 (sub_180551608.c)
 *     sub_180551658 @ 0x180551658 (sub_180551658.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 *     sub_1805A1884 @ 0x1805A1884 (sub_1805A1884.c)
 *     sub_1805A1A64 @ 0x1805A1A64 (sub_1805A1A64.c)
 */

__int64 __fastcall sub_1805AB0BC(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // edi
  unsigned int v4; // ebx
  unsigned int v5; // eax
  int v6; // ecx
  unsigned int v8[6]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[32]; // [rsp+38h] [rbp-20h] BYREF

  sub_180550F30((__int64)v8, (__int64)a2);
  sub_1805A1884((__int64)v9, a2);
  v3 = sub_1805A1A64((__int64)v9);
  if ( sub_180551608() && sub_180551730((__int64)v8) )
  {
    if ( sub_180551658(v8) )
    {
      if ( v3 == 2 )
      {
        v4 = 8;
      }
      else if ( v3 == 1 )
      {
        v4 = 4;
      }
      else
      {
        v4 = v3 != 0 ? 11 : 3;
      }
    }
    else
    {
      v5 = sub_180551414((__int64)v9, (__int64)&xmmword_1805F5D90, 0);
      if ( v5 <= 8 && (v6 = 321, _bittest(&v6, v5)) )
      {
        v4 = 2;
        if ( v3 == 2 )
        {
          v4 = 7;
        }
        else if ( v3 != 1 )
        {
          v4 = v3 != 0 ? 10 : 1;
        }
      }
      else if ( v3 == 2 )
      {
        v4 = 9;
      }
      else if ( v3 == 1 )
      {
        v4 = 6;
      }
      else
      {
        v4 = v3 != 0 ? 12 : 5;
      }
    }
  }
  else
  {
    v4 = 14 - (v3 != 0);
  }
  sub_1802D2AA0((__int64)v9);
  sub_1802D2AA0((__int64)v8);
  return v4;
}
