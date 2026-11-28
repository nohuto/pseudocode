/*
 * XREFs of sub_1805C8D80 @ 0x1805C8D80
 * Callers:
 *     sub_1805C0370 @ 0x1805C0370 (sub_1805C0370.c)
 * Callees:
 *     sub_1805C8E54 @ 0x1805C8E54 (sub_1805C8E54.c)
 *     sub_1805C9C44 @ 0x1805C9C44 (sub_1805C9C44.c)
 */

__int64 __fastcall sub_1805C8D80(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v6; // ecx
  int v7; // eax
  _DWORD v9[2]; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v10[2]; // [rsp+28h] [rbp-18h] BYREF
  _DWORD v11[4]; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+68h] [rbp+28h] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF
  int v14; // [rsp+7Ch] [rbp+3Ch]

  v3 = 0;
  if ( *(_DWORD *)(a2 + 24) == 3 )
  {
    sub_1805C9C44(a1, v11, a2);
    v6 = v11[2] - *(_DWORD *)(a3 + 44);
    v10[1] = v11[1];
    v7 = v11[3] - *(_DWORD *)(a3 + 44);
    v13 = v6;
    v10[0] = v6;
    v14 = v7;
    v9[1] = v7;
    v9[0] = v11[0];
    if ( (int)sub_1805C8E54(a1, &v13, &v12) < 0 || v12 == -1 )
    {
      if ( (int)sub_1805C8E54(a1, v9, &v12) < 0 || v12 == -1 )
      {
        if ( (int)sub_1805C8E54(a1, v10, &v12) < 0 )
          return 1;
        v3 = 2;
        if ( v12 == -1 )
          return 1;
      }
      else
      {
        return 3;
      }
    }
    else
    {
      return 4;
    }
  }
  return v3;
}
