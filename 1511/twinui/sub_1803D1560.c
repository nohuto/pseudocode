/*
 * XREFs of sub_1803D1560 @ 0x1803D1560
 * Callers:
 *     sub_1803D09C0 @ 0x1803D09C0 (sub_1803D09C0.c)
 *     sub_1803D0A10 @ 0x1803D0A10 (sub_1803D0A10.c)
 * Callees:
 *     sub_1803CEB84 @ 0x1803CEB84 (sub_1803CEB84.c)
 *     sub_1803CEDA8 @ 0x1803CEDA8 (sub_1803CEDA8.c)
 *     sub_1803D13A4 @ 0x1803D13A4 (sub_1803D13A4.c)
 */

__int64 __fastcall sub_1803D1560(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  int v5; // r9d
  int v6; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v8 = a1;
  *a3 = 0;
  v5 = sub_1803D13A4(a1, (__int64)a2);
  if ( v5 >= 0 )
  {
    v5 = sub_1803CEB84(a2, 2u, &v8, &v9, &v10);
    if ( v5 >= 0 )
    {
      v6 = v8;
      if ( !(_DWORD)v8 )
      {
        v5 = sub_1803CEB84(a2, 1u, &v8, &v9, &v10);
        v6 = v8;
      }
      if ( v5 >= 0 )
      {
        if ( v6 )
        {
          *a3 = 2 - (v9 != 0);
        }
        else
        {
          v5 = sub_1803CEDA8((PCWSTR)a2, 0, (int *)&v8);
          if ( v5 >= 0 && (_DWORD)v8 )
            *a3 = 3;
        }
      }
    }
  }
  return (unsigned int)v5;
}
