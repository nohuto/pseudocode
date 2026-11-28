/*
 * XREFs of BaseSetNetbiosName @ 0x1800E97F4
 * Callers:
 *     SetComputerNameEx2W @ 0x1800E71A0 (SetComputerNameEx2W.c)
 *     BaseSetDnsName @ 0x1800E9500 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x1800E9710 (BaseSetNameInReg.c)
 *     BaseValidateNetbiosName @ 0x1800E9B18 (BaseValidateNetbiosName.c)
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
