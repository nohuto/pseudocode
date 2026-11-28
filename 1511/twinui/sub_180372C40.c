/*
 * XREFs of sub_180372C40 @ 0x180372C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18036EC50 @ 0x18036EC50 (sub_18036EC50.c)
 *     sub_180373A18 @ 0x180373A18 (sub_180373A18.c)
 */

__int64 __fastcall sub_180372C40(_DWORD *a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // r15d
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  signed __int32 v10; // edi
  int v11; // r10d
  HANDLE v12; // r11
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-69h] BYREF
  _DWORD Buffer[28]; // [rsp+40h] [rbp-59h] BYREF

  *a4 = 0;
  v5 = a3;
  v7 = 712 * (a3 + 30) + 112;
  if ( (v7 & 0x7FFF) != 0 )
  {
    a3 = 0x8000LL;
    a2 = (0x8000 - (v7 & 0x7FFFu)) / 0x2C8;
    v7 = v7 + 0x8000 - ((v7 + 0x8000) & 0x7FFF);
  }
  v8 = a1[16];
  v9 = (unsigned int)a1[17];
  Buffer[0] = 29;
  Buffer[1] = 1;
  Buffer[2] = v8;
  Buffer[5] = 0;
  Buffer[9] = 0;
  Buffer[18] = 0;
  v10 = 0;
  Buffer[19] = 0;
  Buffer[3] = sub_180373A18(v9, a2, a3);
  Buffer[20] = a1[54];
  Buffer[21] = a1[55];
  Buffer[22] = a1[56];
  Buffer[23] = a1[57];
  Buffer[24] = a1[58];
  Buffer[25] = a1[59];
  Buffer[26] = a1[60];
  Buffer[27] = a1[61];
  Buffer[4] = 261146;
  Buffer[6] = v11;
  Buffer[7] = v7;
  Buffer[8] = v7;
  Buffer[10] = 1897843406;
  if ( WriteFile(v12, Buffer, 0x70u, &NumberOfBytesWritten, 0LL) || (v10 = sub_1800B1F90(), v10 >= 0) )
  {
    if ( !byte_180761D58 )
      v7 += 4 * (v5 + 7) * sub_18036EC50(a1, 42010);
    *a4 = v7;
  }
  return (unsigned int)v10;
}
