/*
 * XREFs of BaseSetNetbiosName @ 0x1800C8428
 * Callers:
 *     SetComputerNameEx2W @ 0x180051B10 (SetComputerNameEx2W.c)
 *     BaseSetDnsName @ 0x1800C8298 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x18005254C (BaseSetNameInReg.c)
 *     BaseValidateNetbiosName @ 0x1800C8474 (BaseValidateNetbiosName.c)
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
