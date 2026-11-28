/*
 * XREFs of sub_18023F5C0 @ 0x18023F5C0
 * Callers:
 *     sub_18023C0E8 @ 0x18023C0E8 (sub_18023C0E8.c)
 *     sub_18023F0F0 @ 0x18023F0F0 (sub_18023F0F0.c)
 * Callees:
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_18025C500 @ 0x18025C500 (sub_18025C500.c)
 */

__int64 __fastcall sub_18023F5C0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // edi
  __int64 v7; // rcx
  _DWORD v9[10]; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF
  int v12; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 1;
  if ( a3 )
    *a3 = 0;
  v12 = 4;
  v6 = 0;
  if ( (int)SHCORE_191(&unk_1806A69C0, v9, &v12) >= 0 && v9[0] )
  {
    *a2 = v9[0] == 1;
    if ( a3 )
      *a3 = 5;
  }
  else
  {
    v6 = sub_180246064(a1 - 112);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 496);
      v11 = 0;
      v6 = sub_18025C500(v7, &v10, &v11);
      if ( v6 >= 0 )
      {
        *a2 = v10 != 0;
        if ( a3 )
          *a3 = v11;
      }
    }
  }
  return (unsigned int)v6;
}
