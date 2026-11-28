/*
 * XREFs of Internal_EnumDateFormats @ 0x180042240
 * Callers:
 *     EnumDateFormatsExEx @ 0x180042390 (EnumDateFormatsExEx.c)
 *     EnumDateFormatsExW @ 0x1800A60C0 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800A6120 (EnumDateFormatsW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     EnumDateTime @ 0x180041988 (EnumDateTime.c)
 */

__int64 __fastcall Internal_EnumDateFormats(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        _DWORD *a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7)
{
  unsigned int v8; // eax
  __int64 v9; // r8
  DWORD v11; // ecx
  __int64 v12; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+28h] [rbp-50h]
  _DWORD *v14; // [rsp+30h] [rbp-48h]
  unsigned int v15; // [rsp+38h] [rbp-40h]
  int v16; // [rsp+48h] [rbp-30h]
  int v17; // [rsp+50h] [rbp-28h]
  int v18; // [rsp+58h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-18h]

  if ( !a2 || !a1 )
  {
    v11 = 87;
LABEL_15:
    SetLastError_0(v11);
    return 0LL;
  }
  v8 = a3 & 0xBFFFFFFF;
  if ( (a3 & 0xBFFFFFFF) <= 1 )
  {
    v9 = 92LL;
    v19 = a7;
    v18 = a6;
    v17 = a5;
    v16 = a4;
    v15 = 4;
    v14 = a2;
    v13 = 864LL;
    v12 = 1738LL;
    return EnumDateTime(a1, a3, v9, 0, v12, v13, v14, v15, 1, v16, v17, v18, v19);
  }
  if ( v8 == 2 )
  {
    v9 = 96LL;
    v19 = a7;
    v18 = a6;
    v17 = a5;
    v16 = a4;
    v15 = 12;
    v14 = a2;
    v13 = 1188LL;
    v12 = 0LL;
    return EnumDateTime(a1, a3, v9, 0, v12, v13, v14, v15, 1, v16, v17, v18, v19);
  }
  if ( v8 != 8 )
  {
    if ( v8 == 128 )
      return EnumDateTime(a1, a3, a2[16] < 6u ? 260 : 320, a2[16] < 6u, 0LL, 0LL, a2, 0x2Cu, 1, a4, a5, a6, a7);
    v11 = 1004;
    goto LABEL_15;
  }
  v9 = 100LL;
  v19 = a7;
  v18 = a6;
  v17 = a5;
  v16 = a4;
  v15 = 8;
  v14 = a2;
  v13 = 1026LL;
  v12 = 0LL;
  return EnumDateTime(a1, a3, v9, 0, v12, v13, v14, v15, 1, v16, v17, v18, v19);
}
