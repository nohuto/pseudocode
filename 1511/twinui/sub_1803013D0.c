/*
 * XREFs of sub_1803013D0 @ 0x1803013D0
 * Callers:
 *     sub_18030135C @ 0x18030135C (sub_18030135C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1802CA758 @ 0x1802CA758 (sub_1802CA758.c)
 *     sub_180301B0C @ 0x180301B0C (sub_180301B0C.c)
 *     sub_18052A270 @ 0x18052A270 (sub_18052A270.c)
 */

__int64 __fastcall sub_1803013D0(_QWORD *a1, _QWORD *a2)
{
  signed __int32 v2; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  _FILETIME v7; // rcx
  unsigned __int64 v8; // r12
  _QWORD *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rdx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+38h] [rbp-8h]
  _FILETIME LocalFileTime; // [rsp+80h] [rbp+40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp+50h] BYREF
  _FILETIME v19; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  if ( a1[4] )
    goto LABEL_16;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( FileTimeToLocalFileTime(&SystemTimeAsFileTime, &LocalFileTime) || (v2 = sub_1800B1F90(), v2 >= 0) )
  {
    pv = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v7 = *sub_1802CA758(v5, &v19, v6, &LocalFileTime);
    v16 = 0LL;
    LocalFileTime = v7;
    v8 = 0LL;
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_180301B0C)(v7, &LocalFileTime, &pv);
    if ( v2 >= 0 )
    {
      v9 = pv;
      do
      {
        if ( v8 >= v14 )
          break;
        if ( !*((_BYTE *)v9 + 16) )
        {
          v10 = a1[4];
          v2 = 0;
          if ( v10 != a1[6] || (v2 = sub_18052A270(a1 + 3, v10 + 1), v2 >= 0) )
          {
            ++a1[4];
            v11 = a1[3] + 8 * (3LL * a1[4] - 3);
            if ( v11 )
            {
              *(_OWORD *)v11 = *(_OWORD *)v9;
              *(_QWORD *)(v11 + 16) = v9[2];
            }
          }
        }
        ++v8;
        v9 += 3;
      }
      while ( v2 >= 0 );
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( v2 >= 0 )
LABEL_16:
      *a2 = a1 + 3;
  }
  return (unsigned int)v2;
}
