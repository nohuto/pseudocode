/*
 * XREFs of WfpAlepAuthorizePortUpdateEndpoint @ 0x1C0153A40
 * Callers:
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C01538F0 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0154110 (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpAleSetBoundLocalAddress @ 0x1C00B7C68 (WfpAleSetBoundLocalAddress.c)
 */

__int64 __fastcall WfpAlepAuthorizePortUpdateEndpoint(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 208);
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
    WfpAleSetBoundLocalAddress(*(_QWORD *)(a1 + 16), v1);
  result = *(unsigned __int16 *)(a1 + 216);
  *(_WORD *)(v3 + 42) = result;
  return result;
}
