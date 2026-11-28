/*
 * XREFs of sub_1801E61B0 @ 0x1801E61B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E56B0 @ 0x1801E56B0 (sub_1801E56B0.c)
 *     sub_1801E5E10 @ 0x1801E5E10 (sub_1801E5E10.c)
 *     sub_1801E75E0 @ 0x1801E75E0 (sub_1801E75E0.c)
 */

__int64 __fastcall sub_1801E61B0(__int64 a1, HWND a2, __int64 a3, unsigned int a4)
{
  int v8; // ebx
  signed __int32 LastError; // eax
  unsigned int v11; // [rsp+20h] [rbp-188h] BYREF
  int v12; // [rsp+24h] [rbp-184h] BYREF
  int v13; // [rsp+28h] [rbp-180h] BYREF
  _QWORD v14[40]; // [rsp+30h] [rbp-178h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AE50);
  sub_1801E56B0(v14, (char)a2);
  if ( a2 )
  {
    if ( (unsigned int)GetWindowBand(a2, &v12) )
      goto LABEL_9;
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    if ( v8 >= 0 )
    {
LABEL_9:
      if ( v12 == 2 )
      {
        v8 = sub_1801E75E0(a2);
        if ( v8 >= 0 )
        {
          if ( !*(_QWORD *)(a1 + 40) || *(HWND *)(a1 + 40) == a2 )
          {
            v8 = sub_1801E5E10(a1, a3, &v13, &v11);
            if ( v8 >= 0 )
            {
              if ( a4 > v11 )
              {
                v8 = -2144927184;
              }
              else
              {
                v8 = 0;
                *(_QWORD *)(a1 + 40) = a2;
              }
            }
          }
          else
          {
            v8 = -2144927183;
          }
        }
      }
      else
      {
        v8 = -2147024891;
      }
    }
  }
  else
  {
    v8 = -2147467259;
  }
  sub_1800A3830((__int64)v14, v8);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806598E0);
  v14[0] = off_18065BF88;
  sub_1800A35D0((__int64)v14);
  sub_1800A3A40((__int64)v14);
  return (unsigned int)v8;
}
