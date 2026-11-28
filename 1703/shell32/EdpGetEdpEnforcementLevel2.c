/*
 * XREFs of EdpGetEdpEnforcementLevel2 @ 0x180111898
 * Callers:
 *     ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180111060 (-Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EdpGetEdpEnforcementLevel2(unsigned int *a1)
{
  NTSTATUS result; // eax
  ULONG BufferSize; // [rsp+30h] [rbp-28h] BYREF
  unsigned int Buffer; // [rsp+34h] [rbp-24h] BYREF
  ULONG ChangeStamp; // [rsp+38h] [rbp-20h] BYREF
  WNF_STATE_NAME StateName; // [rsp+40h] [rbp-18h] BYREF

  ChangeStamp = 0;
  Buffer = 0;
  BufferSize = 4;
  StateName = (WNF_STATE_NAME)WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED;
  if ( !a1 )
    return -1073741811;
  *a1 = 0;
  result = ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, &Buffer, &BufferSize);
  if ( result >= 0 && BufferSize == 4 && Buffer < 4 )
  {
    if ( ChangeStamp )
      *a1 = Buffer;
  }
  return result;
}
