/*
 * XREFs of sub_18004C0FC @ 0x18004C0FC
 * Callers:
 *     sub_18004CEF0 @ 0x18004CEF0 (sub_18004CEF0.c)
 * Callees:
 *     sub_18004C1C0 @ 0x18004C1C0 (sub_18004C1C0.c)
 */

__int64 __fastcall sub_18004C0FC(unsigned int a1)
{
  unsigned int v1; // ebx
  char v4; // [rsp+20h] [rbp-38h]
  int v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+20h] [rbp-38h]
  char v7; // [rsp+28h] [rbp-30h]
  int v8; // [rsp+28h] [rbp-30h]
  int v9; // [rsp+28h] [rbp-30h]
  unsigned int v10; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v1 = 80;
  v7 = 1;
  v4 = 0;
  if ( (int)sub_18004C1C0(2LL, 0LL, 100LL, 0LL, v4, v7, &v12) >= 0 )
  {
    LOBYTE(v8) = 1;
    LOBYTE(v5) = 0;
    if ( (int)sub_18004C1C0(2LL, 0LL, 140LL, 0LL, v5, v8, &v11) >= 0 )
    {
      LOBYTE(v9) = 1;
      LOBYTE(v6) = 0;
      if ( (int)sub_18004C1C0(2LL, 0LL, 180LL, 0LL, v6, v9, &v10) >= 0 )
      {
        if ( v10 <= a1 )
        {
          return 180;
        }
        else if ( v11 <= a1 )
        {
          return 140;
        }
        else if ( v12 <= a1 )
        {
          return 100;
        }
      }
    }
  }
  return v1;
}
