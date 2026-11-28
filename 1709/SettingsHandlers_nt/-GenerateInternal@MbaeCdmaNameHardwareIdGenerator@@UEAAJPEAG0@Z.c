/*
 * XREFs of ?GenerateInternal@MbaeCdmaNameHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180211430
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802117A0 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 */

int __fastcall MbaeCdmaNameHardwareIdGenerator::GenerateInternal(
        MbaeCdmaNameHardwareIdGenerator *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rcx
  USHORT v6; // dx
  __int64 v7; // rax

  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x23u, &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  if ( !a2 )
  {
    if ( (_UNKNOWN *)v5 == &WPP_GLOBAL_Control || (*(_BYTE *)(v5 + 28) & 2) == 0 )
      return -2147024809;
    v6 = 36;
    goto LABEL_15;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  if ( (unsigned __int64)(v7 - 1) <= 0x13 )
    return SimpleMbaeHardwareIdGenerator::GenerateInternal(this, a2, (unsigned __int16 *)&PreviousValue);
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 2) != 0 )
  {
    v6 = 37;
LABEL_15:
    WPP_SF_(*(_QWORD *)(v5 + 16), v6, &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids);
  }
  return -2147024809;
}
