/*
 * XREFs of sub_18051E068 @ 0x18051E068
 * Callers:
 *     sub_18051E280 @ 0x18051E280 (sub_18051E280.c)
 * Callees:
 *     sub_18004541C @ 0x18004541C (sub_18004541C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_18051E068(__int64 a1, int a2)
{
  unsigned __int32 v2; // ebx
  int v3; // eax
  DWORD v5; // [rsp+20h] [rbp-28h]
  HANDLE v6[3]; // [rsp+30h] [rbp-18h] BYREF

  v6[0] = *(HANDLE *)(a1 + 48);
  v6[1] = *(HANDLE *)(a1 + 56);
  v2 = -2147467259;
  v3 = sub_18004541C(a1, v6, 2u, a2 != 0 ? -1 : 5500, v5, 0);
  if ( v3 )
  {
    switch ( v3 )
    {
      case 1:
        return 0;
      case 258:
        return (unsigned __int32)-2147023436;
      case -1:
        return (unsigned __int32)sub_1800B1F90();
    }
  }
  else
  {
    return (unsigned __int32)-2147023673;
  }
  return v2;
}
