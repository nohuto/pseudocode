/*
 * XREFs of wil::ResultFromException__lambda_aa575dbd8058c0996afea98c27a8b097___ @ 0x1800FDE2C
 * Callers:
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18005702C (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_aa575dbd8058c0996afea98c27a8b097___(_QWORD **a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 16LL))(**a1, *a1[1]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
