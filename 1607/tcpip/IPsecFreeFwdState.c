/*
 * XREFs of IPsecFreeFwdState @ 0x1C020D6BC
 * Callers:
 *     IPsecCreateFwdStateHelper @ 0x1C020D264 (IPsecCreateFwdStateHelper.c)
 *     IPsecDerefFwdState @ 0x1C020D4FC (IPsecDerefFwdState.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x1C015786C (WfpFreeToNPagedLookAsideList.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C020D560 (IPsecDestroyFwdStateTokenInfo.c)
 */

unsigned __int64 __fastcall IPsecFreeFwdState(unsigned int *a1)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  IPsecDestroyFwdStateTokenInfo((__int64)a1, a1[73]);
  return WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v2);
}
