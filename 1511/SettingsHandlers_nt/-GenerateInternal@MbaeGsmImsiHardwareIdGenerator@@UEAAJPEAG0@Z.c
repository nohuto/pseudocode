/*
 * XREFs of ?GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180241490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180240E30 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z @ 0x180241898 (-_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z.c)
 */

__int64 __fastcall MbaeGsmImsiHardwareIdGenerator::GenerateInternal(
        MbaeGsmImsiHardwareIdGenerator *this,
        char *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  MbaeGsmImsiHardwareIdGenerator *v8; // rcx
  int Internal; // ebx
  unsigned __int16 v11[4]; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+28h] [rbp-40h]
  __int16 v13; // [rsp+2Ch] [rbp-3Ch]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_a21a35a6f0c415c20b612b4d0cf9ba99_Traceguids);
  *(_QWORD *)v11 = 0LL;
  v12 = 0;
  v13 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( !a3 )
    return 2147942487LL;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)&a2[2 * v7] );
  do
    ++v6;
  while ( a3[v6] );
  if ( (unsigned __int64)(v7 - 1) > 5 || (unsigned __int64)(v6 - 1) > 0xE )
    return 2147942487LL;
  Internal = StringCchCopyW((char *)v11, 7LL, a2);
  if ( Internal >= 0 )
  {
    Internal = MbaeGsmImsiHardwareIdGenerator::_PadMncIfNecessary(v8, v11, a3);
    if ( Internal >= 0 )
      Internal = DecadeDecompositionMbaeHardwareIdGenerator::GenerateInternal(this, v11, a3);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, &WPP_a21a35a6f0c415c20b612b4d0cf9ba99_Traceguids, Internal);
  return (unsigned int)Internal;
}
