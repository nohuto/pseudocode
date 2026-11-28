/*
 * XREFs of sub_18049DD40 @ 0x18049DD40
 * Callers:
 *     sub_18049EB20 @ 0x18049EB20 (sub_18049EB20.c)
 * Callees:
 *     sub_18049E060 @ 0x18049E060 (sub_18049E060.c)
 *     sub_18049EFFC @ 0x18049EFFC (sub_18049EFFC.c)
 */

__int64 __fastcall sub_18049DD40(__int64 a1, __int64 a2)
{
  int v3; // eax
  LPVOID *v4; // rbx
  unsigned int v5; // ebp
  __int64 v6; // rsi
  LPVOID *v7; // rdi
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  pv = 0LL;
  v3 = sub_18049EFFC(a1, &pv, &v9);
  v4 = (LPVOID *)pv;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v6 = v9;
    v5 = sub_18049E060(a2, pv, v9);
    if ( (_DWORD)v6 )
    {
      v7 = v4 + 1;
      do
      {
        CoTaskMemFree(v7[1]);
        CoTaskMemFree(*v7);
        CoTaskMemFree(v7[2]);
        CoTaskMemFree(v7[3]);
        CoTaskMemFree(v7[6]);
        v7 += 8;
        --v6;
      }
      while ( v6 );
    }
  }
  CoTaskMemFree(v4);
  return v5;
}
