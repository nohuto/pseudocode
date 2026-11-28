/*
 * XREFs of BaseSetNetbiosName @ 0x1800DFE20
 * Callers:
 *     SetComputerNameEx2W @ 0x1800DE140 (SetComputerNameEx2W.c)
 *     BaseSetDnsName @ 0x1800DFB2C (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x1800DFD3C (BaseSetNameInReg.c)
 *     BaseValidateNetbiosName @ 0x1800E0144 (BaseValidateNetbiosName.c)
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
