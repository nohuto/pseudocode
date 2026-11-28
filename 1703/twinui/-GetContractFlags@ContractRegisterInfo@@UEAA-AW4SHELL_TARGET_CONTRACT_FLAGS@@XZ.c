/*
 * XREFs of ?GetContractFlags@ContractRegisterInfo@@UEAA?AW4SHELL_TARGET_CONTRACT_FLAGS@@XZ @ 0x1800CE5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ContractRegisterInfo::GetContractFlags(ContractRegisterInfo *this)
{
  return (unsigned int)this->m_contracts;
}
