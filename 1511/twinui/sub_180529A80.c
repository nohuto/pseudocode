/*
 * XREFs of sub_180529A80 @ 0x180529A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180529B10 @ 0x180529B10 (sub_180529B10.c)
 *     sub_180529BF0 @ 0x180529BF0 (sub_180529BF0.c)
 *     sub_180529D30 @ 0x180529D30 (sub_180529D30.c)
 */

__int64 __fastcall sub_180529A80(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2 - 39;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
          return 2147500033LL;
        v6 = sub_180529D30();
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 39;
LABEL_14:
          sub_1800E45D0(
            (int)retaddr,
            v8,
            (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
            v6);
        }
      }
      else
      {
        v6 = sub_180529B10();
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 37;
          goto LABEL_14;
        }
      }
    }
    else
    {
      v6 = sub_180529BF0(a1, 1LL);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 35;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v6 = sub_180529BF0(a1, 0LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 33;
      goto LABEL_14;
    }
  }
  return v7;
}
