/*
 * XREFs of ?GenerateInternal@MbaeGsmIccIdHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802413C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180240E30 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 */

__int64 __fastcall MbaeGsmIccIdHardwareIdGenerator::GenerateInternal(
        MbaeGsmIccIdHardwareIdGenerator *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  PVOID *v5; // rcx
  USHORT v6; // dx
  __int64 v7; // rax

  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, &WPP_a21a35a6f0c415c20b612b4d0cf9ba99_Traceguids);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !a3 )
  {
    if ( v5 == &WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 2) == 0 )
      return 2147942487LL;
    v6 = 30;
    goto LABEL_15;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  if ( (unsigned __int64)(v7 - 1) <= 0x13 )
    return DecadeDecompositionMbaeHardwareIdGenerator::GenerateInternal(this, (unsigned __int16 *)&pszDefault, a3);
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 2) != 0 )
  {
    v6 = 31;
LABEL_15:
    WPP_SF_((TRACEHANDLE)v5[2], v6, &WPP_a21a35a6f0c415c20b612b4d0cf9ba99_Traceguids);
  }
  return 2147942487LL;
}
