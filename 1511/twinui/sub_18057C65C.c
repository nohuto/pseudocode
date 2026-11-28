/*
 * XREFs of sub_18057C65C @ 0x18057C65C
 * Callers:
 *     sub_18057B3D4 @ 0x18057B3D4 (sub_18057B3D4.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18057BF20 @ 0x18057BF20 (sub_18057BF20.c)
 *     sub_18057C024 @ 0x18057C024 (sub_18057C024.c)
 *     sub_18057C154 @ 0x18057C154 (sub_18057C154.c)
 */

__int64 __fastcall sub_18057C65C(unsigned int *a1, int a2, __int64 a3, int a4)
{
  int v4; // ebx
  __int16 v5; // si
  __int16 v7; // bp
  int v9; // eax
  _SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v5 = a4;
  v7 = a2;
  if ( a2 != a4 )
  {
    *(_QWORD *)&UniversalTime.wYear = 0LL;
    *(_QWORD *)&UniversalTime.wHour = 0LL;
    if ( (unsigned int)ConvertCalDateTimeToSystemTime(a1, &UniversalTime) || (v4 = sub_1800B1F90(), v4 >= 0) )
    {
      v4 = sub_18057C154(&UniversalTime, v7, v5);
      if ( v4 >= 0 )
      {
        if ( (_BYTE)v5 == 4 )
        {
          if ( (unsigned int)ConvertSystemTimeToCalDateTime(&UniversalTime, *a1, a3) )
            return 0;
          v9 = sub_1800B1F90();
        }
        else
        {
          v9 = sub_18057C024(&UniversalTime, (_FILETIME *)a3, v5);
        }
        v4 = v9;
        if ( v9 >= 0 )
          return (unsigned int)v4;
      }
    }
    sub_18057BF20((_QWORD *)a3, v5);
    return (unsigned int)v4;
  }
  *(_OWORD *)a3 = *(_OWORD *)a1;
  *(_OWORD *)(a3 + 16) = *((_OWORD *)a1 + 1);
  *(_QWORD *)(a3 + 32) = *((_QWORD *)a1 + 4);
  return (unsigned int)v4;
}
