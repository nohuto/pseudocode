/*
 * XREFs of IdpFireDiagEvent @ 0x1C0204818
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C0205B00 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x1C0205BF0 (IdpCalloutClassifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IdpPopulateIdpDrop @ 0x1C0204930 (IdpPopulateIdpDrop.c)
 */

__int64 __fastcall IdpFireDiagEvent(_WORD *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 result; // rax
  _QWORD v10[16]; // [rsp+20h] [rbp-89h] BYREF
  _DWORD v11[12]; // [rsp+A0h] [rbp-9h] BYREF

  v4 = 0;
  memset(v10, 0, 120);
  memset(v11, 0, 44);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIdpDiagEventHandle, 5LL);
  if ( (_DWORD)result )
  {
    if ( a1 )
    {
      LOBYTE(v4) = *a1 != 8;
      HIDWORD(v10[1]) = v4;
    }
    else
    {
      HIDWORD(v10[1]) = 1;
    }
    LODWORD(v10[1]) = 256;
    IdpPopulateIdpDrop(a1, a2, a3, v11);
    v10[14] = v11;
    LODWORD(v10[13]) = 5;
    return FwpmEventProviderFireNetEvent0(gIdpDiagEventHandle, v10, a4, 0LL);
  }
  return result;
}
