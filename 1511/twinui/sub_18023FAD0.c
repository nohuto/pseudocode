/*
 * XREFs of sub_18023FAD0 @ 0x18023FAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_18025C500 @ 0x18025C500 (sub_18025C500.c)
 *     sub_18025C760 @ 0x18025C760 (sub_18025C760.c)
 */

__int64 __fastcall sub_18023FAD0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // edi
  int v7; // eax
  int v9; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+24h] [rbp-Ch] BYREF
  int v11; // [rsp+28h] [rbp-8h] BYREF
  char v12; // [rsp+68h] [rbp+38h] BYREF
  char v13; // [rsp+70h] [rbp+40h] BYREF
  int v14; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 1;
  if ( a3 )
    *a3 = 0;
  v9 = 4;
  v6 = 0;
  if ( (int)SHCORE_191(&unk_1806A69C0, &v10, &v9) >= 0 && v10 )
  {
    *a2 = v10;
    if ( a3 )
      *a3 = 5;
  }
  else
  {
    v6 = sub_180246064(a1 - 112);
    if ( v6 >= 0 )
    {
      v6 = sub_18025C760(*(_QWORD *)(a1 + 496), &v12, &v14);
      if ( v6 >= 0 )
      {
        v6 = sub_18025C500(*(_QWORD *)(a1 + 496), &v13, &v11);
        if ( v6 >= 0 )
        {
          *a2 = v12 ? 2 - (v13 != 0) : 3;
          if ( a3 )
          {
            v7 = v11;
            if ( v14 > v11 )
              v7 = v14;
            *a3 = v7;
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
