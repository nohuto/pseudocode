/*
 * XREFs of ??$minmax_element@PEAHU?$less@H@std@@@std@@YA?AU?$pair@PEAHPEAH@0@PEAH0U?$less@H@0@@Z @ 0x180554F94
 * Callers:
 *     ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H@Z @ 0x180555DE0 (-Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H@Z.c)
 * Callees:
 *     <none>
 */

int **__fastcall std::minmax_element<int *,std::less<int>>(int **a1, int *a2, int *a3)
{
  int *v4; // r9
  int *i; // rax
  int *v6; // r8
  int v7; // r11d
  int v8; // ebx
  int **result; // rax

  v4 = a2;
  if ( a2 != a3 )
  {
    for ( i = a2 + 1; i != a3; ++i )
    {
      v6 = i + 1;
      if ( i + 1 == a3 )
      {
        if ( *i >= *a2 )
        {
          if ( *v4 < *i )
            v4 = i;
        }
        else
        {
          a2 = i;
        }
      }
      else
      {
        v7 = *v6;
        v8 = *i;
        if ( *v6 >= *i )
        {
          if ( v8 < *a2 )
            a2 = i;
          if ( *v4 < v7 )
            v4 = i + 1;
        }
        else
        {
          if ( v7 < *a2 )
            a2 = i + 1;
          if ( *v4 < v8 )
            v4 = i;
        }
        ++i;
      }
    }
  }
  result = a1;
  *a1 = a2;
  a1[1] = v4;
  return result;
}
