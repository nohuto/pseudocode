/*
 * XREFs of FlIfpGenerateIsolationInterfaceAlias @ 0x1C0179CF0
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00B8A98 (FlpProcessIsolationConfiguration.c)
 *     FlIfCreateIsolationInterface @ 0x1C017914C (FlIfCreateIsolationInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     RtlStringCchPrintfExW @ 0x1C017A098 (RtlStringCchPrintfExW.c)
 */

__int64 __fastcall FlIfpGenerateIsolationInterfaceAlias(__int64 a1, const void *a2, unsigned __int16 a3)
{
  unsigned __int16 *v3; // rbx
  NTSTATUS Parameter; // edi
  __int64 v8; // [rsp+38h] [rbp-270h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+50h] [rbp-258h] BYREF
  _BYTE v10[2]; // [rsp+60h] [rbp-248h] BYREF
  _BYTE v11[526]; // [rsp+62h] [rbp-246h] BYREF

  v3 = (unsigned __int16 *)(a1 + 60);
  ppszDestEnd = 0LL;
  Parameter = 0;
  if ( a2 && (unsigned __int16)(a3 - 1) <= 0x200u )
  {
    memmove((void *)(a1 + 62), a2, a3);
    *v3 = a3;
  }
  else
  {
    Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, a1 + 16, 8, 0, v10, 516, 20);
    if ( Parameter < 0
      || (LODWORD(v8) = *(_DWORD *)(a1 + 40),
          Parameter = RtlStringCchPrintfExW(v3 + 1, 0x100uLL, &ppszDestEnd, 0LL, 0, L"%s (%d)", v11, v8),
          Parameter < 0) )
    {
      *v3 = 0;
    }
    else
    {
      *v3 = 2 * (((char *)ppszDestEnd - (char *)v3 - 2) >> 1);
    }
  }
  return (unsigned int)Parameter;
}
