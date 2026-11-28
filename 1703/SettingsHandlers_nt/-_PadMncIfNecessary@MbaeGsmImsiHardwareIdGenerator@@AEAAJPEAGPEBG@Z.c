/*
 * XREFs of ?_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z @ 0x180255580
 * Callers:
 *     ?GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180255190 (-GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     IsNullOrEmptyOrBlank @ 0x18025552C (IsNullOrEmptyOrBlank.c)
 */

__int64 __fastcall MbaeGsmImsiHardwareIdGenerator::_PadMncIfNecessary(
        MbaeGsmImsiHardwareIdGenerator *this,
        unsigned __int16 *a2,
        wchar_t *a3)
{
  unsigned int v5; // ebx
  size_t v6; // rdi

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Au, &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids);
  v5 = 0;
  if ( IsNullOrEmptyOrBlank(a2) || IsNullOrEmptyOrBlank(a3) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Bu, &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids);
    return 2153021966LL;
  }
  else
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
    if ( _wcsnicmp(a2, a3, v6) )
    {
      if ( v6 != 5 || (a2[5] = a2[4], a2[4] = a2[3], a2[3] = 48, a2[6] = 0, _wcsnicmp(a2, a3, 6uLL)) )
        v5 = -2141945330;
    }
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids, v5);
    return v5;
  }
}
