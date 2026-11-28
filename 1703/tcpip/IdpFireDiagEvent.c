/*
 * XREFs of IdpFireDiagEvent @ 0x1C022A374
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C022B780 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x1C022B880 (IdpCalloutClassifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IdpPopulateIdpDrop @ 0x1C022A4A0 (IdpPopulateIdpDrop.c)
 */

__int64 __fastcall IdpFireDiagEvent(_WORD *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v9; // ecx
  _QWORD v10[20]; // [rsp+20h] [rbp-F8h] BYREF
  _BYTE v11[48]; // [rsp+C0h] [rbp-58h] BYREF

  memset(v10, 0, 0x98uLL);
  memset(v11, 0, 0x2CuLL);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIdpDiagEventHandle, 5LL);
  v9 = 0;
  if ( (_DWORD)result )
  {
    if ( a1 )
    {
      LOBYTE(v9) = *a1 != 8;
      HIDWORD(v10[1]) = v9;
    }
    else
    {
      HIDWORD(v10[1]) = 1;
    }
    LODWORD(v10[1]) = 256;
    IdpPopulateIdpDrop(a1, a2, a3, v11);
    v10[18] = v11;
    LODWORD(v10[17]) = 5;
    return FwpmEventProviderFireNetEvent0(gIdpDiagEventHandle, v10, a4, 0LL);
  }
  return result;
}
