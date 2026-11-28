/*
 * XREFs of sub_18033C5C8 @ 0x18033C5C8
 * Callers:
 *     sub_180311DD0 @ 0x180311DD0 (sub_180311DD0.c)
 *     sub_18031ED60 @ 0x18031ED60 (sub_18031ED60.c)
 * Callees:
 *     sub_1803245B4 @ 0x1803245B4 (sub_1803245B4.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 */

__int64 __fastcall sub_18033C5C8(_QWORD *a1, DirectUI::Element *a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  __int64 v6; // rdi
  _DWORD *v7; // rax
  DirectUI::Element *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v2 = 0;
  if ( *a1 )
  {
    if ( DirectUI::Element::GetAccessible(a2) )
    {
      ++a1[2];
      return (unsigned int)DirectUI::Element::SetAccessible(a2, 0);
    }
    v6 = a1[1];
    if ( v6 )
    {
      v5 = sub_1803245B4(v6);
      if ( v5 >= 0 )
      {
        v7 = (_DWORD *)sub_180341664(*(_QWORD *)(v6 + 16), *(unsigned int *)(v6 + 4), &v9);
        if ( *v7 == 1 )
        {
          *v7 = 2;
          v5 = 0;
          ++*(_DWORD *)(v6 + 8);
          --*(_DWORD *)v6;
        }
        else
        {
          return (unsigned int)-2147319765;
        }
      }
      return (unsigned int)v5;
    }
    return (unsigned int)-2147319765;
  }
  return v2;
}
