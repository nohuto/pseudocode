/*
 * XREFs of WfpAleSetBoundLocalAddress @ 0x1C00B7C68
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C0065044 (WfpAleAuthorizeRAW.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0076AEC (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1C0153A40 (WfpAlepAuthorizePortUpdateEndpoint.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C0154308 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     IppInspectReferenceLocalAddress @ 0x1C00B7CA8 (IppInspectReferenceLocalAddress.c)
 */

__int64 __fastcall WfpAleSetBoundLocalAddress(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)(a1 + 480) = a2;
  v4[0] = a2;
  v4[1] = 0LL;
  v4[2] = 0LL;
  result = IppInspectReferenceLocalAddress(0LL, 0LL, v4);
  _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x10u);
  return result;
}
