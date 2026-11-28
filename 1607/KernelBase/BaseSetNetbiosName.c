/*
 * XREFs of BaseSetNetbiosName @ 0x1800CA8F8
 * Callers:
 *     SetComputerNameEx2W @ 0x1800C84D0 (SetComputerNameEx2W.c)
 *     BaseSetDnsName @ 0x1800CA688 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x1800CA810 (BaseSetNameInReg.c)
 *     BaseValidateNetbiosName @ 0x1800CABAC (BaseValidateNetbiosName.c)
 */

__int64 __fastcall BaseSetNetbiosName(wchar_t *Data)
{
  int v3; // eax

  if ( !(unsigned int)BaseValidateNetbiosName(Data) )
    return 0LL;
  v3 = BaseSetNameInReg(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
         L"ComputerName",
         Data);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0LL;
  }
  return 1LL;
}
