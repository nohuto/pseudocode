/*
 * XREFs of sub_18023FBB0 @ 0x18023FBB0
 * Callers:
 *     sub_18023E8B0 @ 0x18023E8B0 (sub_18023E8B0.c)
 *     sub_18023EB60 @ 0x18023EB60 (sub_18023EB60.c)
 *     sub_180245110 @ 0x180245110 (sub_180245110.c)
 * Callees:
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_18025C760 @ 0x18025C760 (sub_18025C760.c)
 */

__int64 __fastcall sub_18023FBB0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rcx
  _DWORD v8[10]; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0;
  if ( a3 )
    *a3 = 0;
  v11 = 4;
  if ( (int)SHCORE_191(&unk_1806A69C0, v8, &v11) >= 0 && v8[0] )
  {
    *a2 = v8[0] != 3;
    if ( a3 )
      *a3 = 5;
  }
  else if ( (int)sub_180246064(a1 - 112) >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 496);
    v10 = 0;
    if ( (int)sub_18025C760(v6, &v9, &v10) >= 0 )
    {
      *a2 = v9 != 0;
      if ( a3 )
        *a3 = v10;
    }
  }
  return 0LL;
}
