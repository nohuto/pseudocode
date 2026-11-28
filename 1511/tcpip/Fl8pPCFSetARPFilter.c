/*
 * XREFs of Fl8pPCFSetARPFilter @ 0x1C017B2A0
 * Callers:
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C017B5C8 (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C009AD68 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     FL_HTONS @ 0x1C017B000 (FL_HTONS.c)
 *     FlpPCFLogEvent @ 0x1C017C218 (FlpPCFLogEvent.c)
 */

__int64 __fastcall Fl8pPCFSetARPFilter(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v7; // edx
  __int64 v8; // rax
  int v9; // r9d
  int v10; // r8d
  __int16 v11; // ax
  int v12; // edx
  int v13; // r9d
  int v14; // eax
  __int64 result; // rax
  _DWORD v16[84]; // [rsp+40h] [rbp-C0h] BYREF

  memset((char *)v16 + 1, 0, 0x147uLL);
  v16[3] = 0;
  v16[0] = 2884224;
  v7 = 0;
  v16[2] = 2;
  v16[5] = 48;
  v16[6] = 5;
  v16[7] = 56;
  v16[9] = 500;
  do
  {
    v8 = v7++;
    v16[14 * v8 + 12] = 3670400;
  }
  while ( v7 < v16[6] );
  v16[14] = 1;
  LOBYTE(v16[18]) = 3;
  v16[30] = 3;
  v16[15] = 1;
  v16[16] = 6;
  v16[28] = 1;
  v16[29] = 1;
  LOWORD(v16[32]) = FL_HTONS(2054);
  v16[42] = v9;
  v16[43] = v10;
  v16[44] = v10;
  v11 = FL_HTONS(v10);
  v16[74] = 0;
  v16[57] = v12;
  v16[58] = v12;
  v16[71] = v12;
  LOWORD(v16[46]) = v11;
  v16[56] = v13;
  v16[70] = v13;
  v16[72] = v13;
  v16[60] = a2;
  v14 = FlpNdisRequestUnderReference(a1, 0, 0xCu, 66087, (__int64)v16, 328, 0LL);
  if ( v14 >= 0 )
  {
    result = v16[4];
    *a4 = v16[4];
  }
  else
  {
    *a4 = 0;
    return FlpPCFLogEvent(a1, 2147487940LL, (unsigned int)v14, 0LL);
  }
  return result;
}
