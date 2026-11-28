/*
 * XREFs of sub_180372DB0 @ 0x180372DB0
 * Callers:
 *     sub_180372A00 @ 0x180372A00 (sub_180372A00.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18036EB40 @ 0x18036EB40 (sub_18036EB40.c)
 *     sub_180373A18 @ 0x180373A18 (sub_180373A18.c)
 */

__int64 __fastcall sub_180372DB0(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  int v5; // r15d
  int v7; // ebx
  __int64 v8; // rcx
  signed __int32 v9; // edi
  int v10; // eax
  int v11; // r9d
  int v12; // eax
  HANDLE v13; // r11
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-31h] BYREF
  _DWORD Buffer[14]; // [rsp+38h] [rbp-29h] BYREF

  v5 = a3;
  *a5 = 0;
  v7 = 568 * (a3 + *(_DWORD *)(a4 + 20)) + 56;
  if ( (v7 & 0x7FFF) != 0 )
  {
    a3 = 0x8000LL;
    a2 = (0x8000 - (v7 & 0x7FFFu)) / 0x238;
    v7 = v7 + 0x8000 - ((v7 + 0x8000) & 0x7FFF);
  }
  v8 = (unsigned int)a1[17];
  Buffer[0] = *(_DWORD *)(a4 + 8);
  Buffer[2] = a1[16];
  Buffer[1] = 1;
  Buffer[5] = 0;
  Buffer[9] = 0;
  v9 = 0;
  Buffer[3] = sub_180373A18(v8, a2, a3);
  v10 = a1[50];
  Buffer[6] = v11;
  Buffer[12] = v10;
  v12 = a1[51];
  Buffer[4] = 96;
  Buffer[7] = v7;
  Buffer[8] = v7;
  Buffer[10] = 1897843406;
  Buffer[13] = v12;
  if ( WriteFile(v13, Buffer, 0x38u, &NumberOfBytesWritten, 0LL) || (v9 = sub_1800B1F90(), v9 >= 0) )
  {
    if ( !byte_180761D58 )
      v7 += (v5 + 20) * sub_18036EB40((__int64)a1, 96);
    *a5 = v7;
  }
  return (unsigned int)v9;
}
