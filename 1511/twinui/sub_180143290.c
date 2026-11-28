/*
 * XREFs of sub_180143290 @ 0x180143290
 * Callers:
 *     sub_1801119E0 @ 0x1801119E0 (sub_1801119E0.c)
 *     sub_180562984 @ 0x180562984 (sub_180562984.c)
 * Callees:
 *     sub_1801432BC @ 0x1801432BC (sub_1801432BC.c)
 *     sub_18056311C @ 0x18056311C (sub_18056311C.c)
 *     sub_180593084 @ 0x180593084 (sub_180593084.c)
 */

char __fastcall sub_180143290(__int64 a1, __int64 a2)
{
  char v2; // bl
  char SystemMetrics; // al
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( (int)a1 >= 0 )
  {
    if ( (int)a1 <= 1 )
      return sub_1801432BC(a1);
    if ( (_DWORD)a1 == 2 )
      return GetSystemMetrics(80) == 1;
    if ( (_DWORD)a1 != 3 )
    {
      switch ( (_DWORD)a1 )
      {
        case 4:
          SystemMetrics = GetSystemMetrics(94);
          break;
        case 5:
          SystemMetrics = (unsigned __int8)GetSystemMetrics(94) >> 1;
          break;
        case 6:
          return (unsigned int)PowerDeterminePlatformRoleEx(2LL) == 8;
        case 7:
          return sub_18056311C();
        default:
          return v2;
      }
      return SystemMetrics & 1;
    }
    if ( (int)sub_180593084(a1, a2, &v7) >= 0 )
      return v7 <= 10;
  }
  return v2;
}
