/*
 * XREFs of IPsecDestroyFwdStateTokenInfo @ 0x1C020D560
 * Callers:
 *     IPsecFreeFwdState @ 0x1C020D6BC (IPsecFreeFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C020E488 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C014FF6C (WfpAleReleaseTokenInformationById.c)
 */

__int64 __fastcall IPsecDestroyFwdStateTokenInfo(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 result; // rax

  if ( a2 )
  {
    v3 = 0LL;
    v4 = a2;
    do
    {
      WfpAleReleaseTokenInformationById((unsigned __int8 *)(v3 + *(_QWORD *)(a1 + 296) + 16LL));
      v3 += 24LL;
      --v4;
    }
    while ( v4 );
  }
  result = WfpNamedPoolFree(0x6B6F7449u, (PVOID *)(a1 + 296));
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_DWORD *)(a1 + 292) = 0;
  return result;
}
