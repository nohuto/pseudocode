/*
 * XREFs of ??$ResultFromException@V_lambda_48e7c112545345cf99d9a926657e1d6c_@@@wil@@YAJ$$QEAV_lambda_48e7c112545345cf99d9a926657e1d6c_@@@Z @ 0x1800AED30
 * Callers:
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180004AFC (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_48e7c112545345cf99d9a926657e1d6c_>(_QWORD **a1)
{
  wil *v1; // rcx
  unsigned int v2; // r8d
  __int64 result; // rax
  _QWORD v4[7]; // [rsp+0h] [rbp-38h] BYREF

  v4[4] = -2LL;
  try
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)**a1 + 16LL))(**a1, a1[1]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1, v4, v2);
  }
  return result;
}
