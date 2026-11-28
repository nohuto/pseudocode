/*
 * XREFs of sub_18035524C @ 0x18035524C
 * Callers:
 *     sub_180355CE8 @ 0x180355CE8 (sub_180355CE8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1803555AC @ 0x1803555AC (sub_1803555AC.c)
 *     sub_180355B60 @ 0x180355B60 (sub_180355B60.c)
 */

bool __fastcall sub_18035524C(_QWORD *a1, const WCHAR *a2, const WCHAR *a3, const WCHAR *a4)
{
  bool v8; // di
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  LPCWCH v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h]
  LPCWCH lpString2; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+58h] [rbp-8h]

  v8 = 1;
  if ( (unsigned __int8)sub_180355B60(a2) && (unsigned __int8)sub_180355B60(v9) )
  {
    lpString2 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    sub_1800C57DC((__int64)&lpString2);
    v10 = a1[35];
    v21 = -1LL;
    v22 = -1LL;
    if ( (int)sub_1803555AC(v11, v10, &lpString2) >= 0 )
    {
      sub_1800C57DC((__int64)&v17);
      v12 = a1[36];
      v18 = -1LL;
      v19 = -1LL;
      if ( (int)sub_1803555AC(v13, v12, &v17) >= 0 && CompareStringOrdinal(a2, -1, lpString2, -1, 0) == 2 )
        v8 = CompareStringOrdinal(a3, -1, v17, -1, 0) != 2;
    }
    sub_1800C57DC((__int64)&v17);
  }
  else
  {
    lpString2 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    sub_1800C57DC((__int64)&lpString2);
    v14 = a1[37];
    v21 = -1LL;
    v22 = -1LL;
    if ( (int)sub_1803555AC(v15, v14, &lpString2) >= 0 )
      v8 = CompareStringOrdinal(a4, -1, lpString2, -1, 0) != 2;
  }
  sub_1800C57DC((__int64)&lpString2);
  return v8;
}
