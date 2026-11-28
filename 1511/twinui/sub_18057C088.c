/*
 * XREFs of sub_18057C088 @ 0x18057C088
 * Callers:
 *     sub_18054D9C4 @ 0x18054D9C4 (sub_18054D9C4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18057BF20 @ 0x18057BF20 (sub_18057BF20.c)
 *     sub_18057C024 @ 0x18057C024 (sub_18057C024.c)
 *     sub_18057C154 @ 0x18057C154 (sub_18057C154.c)
 *     sub_18057C22C @ 0x18057C22C (sub_18057C22C.c)
 */

__int64 __fastcall sub_18057C088(_OWORD *a1, __int64 a2, _FILETIME *a3, int a4)
{
  int v4; // ebx
  char v5; // si
  _SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v5 = a4;
  if ( (_DWORD)a2 == a4 )
  {
    if ( (unsigned __int8)a2 != 1 )
    {
      if ( (unsigned __int8)a2 == 2 )
      {
        *(_OWORD *)&a3->dwLowDateTime = *a1;
        return (unsigned int)v4;
      }
      if ( (unsigned __int8)a2 != 3 )
      {
        v4 = -2147418113;
LABEL_11:
        sub_18057BF20(a3, v5);
        return (unsigned int)v4;
      }
    }
    *a3 = *(_FILETIME *)a1;
  }
  else
  {
    *(_QWORD *)&UniversalTime.wYear = 0LL;
    *(_QWORD *)&UniversalTime.wHour = 0LL;
    v4 = sub_18057C22C(a1, a2, &UniversalTime);
    if ( v4 < 0 )
      goto LABEL_11;
    v4 = sub_18057C154(&UniversalTime);
    if ( v4 < 0 )
      goto LABEL_11;
    v4 = sub_18057C024(&UniversalTime, a3, v5);
    if ( v4 < 0 )
      goto LABEL_11;
  }
  return (unsigned int)v4;
}
