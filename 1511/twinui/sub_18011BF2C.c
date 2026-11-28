/*
 * XREFs of sub_18011BF2C @ 0x18011BF2C
 * Callers:
 *     sub_18011BE70 @ 0x18011BE70 (sub_18011BE70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18011BF2C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  if ( *a2 == -1192657627 && a2[1] == 1250836530 && a2[2] == -1907220075 && a2[3] == 1497653242 )
  {
    *a3 = a1;
    return 0LL;
  }
  if ( *a2 == -1668681785 && a2[1] == 1225997357 && a2[2] == 836599689 && a2[3] == 946956159 )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
