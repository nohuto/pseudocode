/*
 * XREFs of sub_18053D73C @ 0x18053D73C
 * Callers:
 *     sub_18053DE68 @ 0x18053DE68 (sub_18053DE68.c)
 *     sub_18053EE08 @ 0x18053EE08 (sub_18053EE08.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18053B148 @ 0x18053B148 (sub_18053B148.c)
 */

_DWORD *__fastcall sub_18053D73C(int *a1)
{
  LPVOID v2; // rax
  _DWORD *result; // rax
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx

  v2 = sub_18053B148();
  result = (_DWORD *)sub_1800C8618((__int64)v2);
  if ( (_BYTE)result )
  {
    v4 = *a1;
    result = sub_18053B148();
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            if ( v7 == 1 )
              ++result[10];
          }
          else
          {
            ++result[9];
          }
        }
        else
        {
          ++result[7];
        }
      }
      else
      {
        ++result[6];
      }
    }
    else
    {
      ++result[8];
    }
  }
  return result;
}
