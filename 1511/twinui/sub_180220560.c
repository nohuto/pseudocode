/*
 * XREFs of sub_180220560 @ 0x180220560
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180218F90 @ 0x180218F90 (sub_180218F90.c)
 *     sub_18021AB00 @ 0x18021AB00 (sub_18021AB00.c)
 *     sub_18021AE70 @ 0x18021AE70 (sub_18021AE70.c)
 *     sub_18021B274 @ 0x18021B274 (sub_18021B274.c)
 *     sub_180221B00 @ 0x180221B00 (sub_180221B00.c)
 *     sub_180222F30 @ 0x180222F30 (sub_180222F30.c)
 */

__int64 __fastcall sub_180220560(_DWORD *pData, int a2)
{
  int v2; // ebx
  int v5; // eax
  unsigned __int64 v6; // rbp
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // r8d
  int v10; // eax
  int v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = 1;
  if ( !pData[106] )
  {
    v5 = pData[97];
    v13 = 0LL;
    v6 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(v5 != 0);
    if ( a2 )
    {
      sub_180008184(&v13);
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64 *))(**((_QWORD **)pData + 52) + 136LL))(
             *((_QWORD *)pData + 52),
             v6,
             &v13);
    }
    else
    {
      sub_180008184(&v13);
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pData + 51) + 136LL))(
             *((_QWORD *)pData + 51),
             &v13);
    }
    v2 = v7;
    if ( v7 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 24LL))(v13, &v12);
      if ( v2 >= 0 )
      {
        v2 = 1;
        if ( v12 > 0 )
        {
          v8 = v13;
          pData[118] = 1;
          v2 = sub_180221B00(pData, v8);
          if ( v2 >= 0 )
          {
            v9 = pData[88];
            pData[82] = pData[82] & 0xFFFFFFF3 | 4;
            sub_180218F90((__int64)pData, (const WCHAR *)L"NewOptions", v9);
            sub_18021B274(pData, 0, 1);
            sub_18021AE70((__int64)pData, 1, pData[88], a2);
            v10 = sub_180222F30(pData);
            if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024713 )
            {
              if ( a2 )
              {
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int64))(**((_QWORD **)pData + 52) + 104LL))(
                  *((_QWORD *)pData + 52),
                  1LL,
                  0LL,
                  v6);
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int64))(**((_QWORD **)pData + 52) + 104LL))(
                  *((_QWORD *)pData + 52),
                  1LL,
                  *((_QWORD *)pData + 43),
                  v6);
              }
              else
              {
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)pData + 51) + 104LL))(
                  *((_QWORD *)pData + 51),
                  1LL,
                  0LL);
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)pData + 51) + 104LL))(
                  *((_QWORD *)pData + 51),
                  1LL,
                  *((_QWORD *)pData + 43));
              }
            }
            sub_18021AB00((__int64)pData, *((_QWORD *)pData + 43));
            CoTaskMemFree(*((LPVOID *)pData + 43));
            *((_QWORD *)pData + 43) = 0LL;
            v2 = 0;
          }
        }
      }
    }
    sub_180008184(&v13);
  }
  return (unsigned int)v2;
}
