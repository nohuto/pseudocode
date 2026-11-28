/*
 * XREFs of sub_1805A6068 @ 0x1805A6068
 * Callers:
 *     sub_1805A5F40 @ 0x1805A5F40 (sub_1805A5F40.c)
 * Callees:
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 *     sub_18034A688 @ 0x18034A688 (sub_18034A688.c)
 */

void __fastcall sub_1805A6068(__int64 a1, _QWORD *a2, char a3)
{
  unsigned __int64 i; // rdi
  _QWORD *v6; // rsi
  DirectUI::Element *v7; // rcx
  struct HGADGET__ *DisplayNode; // rcx
  unsigned __int64 v9; // rdx

  if ( a2 )
  {
    for ( i = 0LL; i < a2[1]; ++i )
    {
      v6 = *(_QWORD **)(*a2 + 8 * i);
      if ( v6 )
      {
        v7 = (DirectUI::Element *)v6[1];
        if ( v7 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v7);
          if ( a3 )
          {
            if ( !(unsigned int)AddLayeredRef(DisplayNode) )
            {
              v9 = 0LL;
              if ( a2[1] )
              {
                while ( *(_QWORD **)(*a2 + 8 * v9) != v6 )
                {
                  if ( ++v9 >= a2[1] )
                    goto LABEL_12;
                }
                sub_18034A688(a2, v9);
              }
LABEL_12:
              sub_1803246E4(v6, 1);
              *(_QWORD *)(*a2 + 8 * i) = 0LL;
            }
          }
          else
          {
            ReleaseLayeredRef(DisplayNode);
          }
        }
      }
    }
  }
}
