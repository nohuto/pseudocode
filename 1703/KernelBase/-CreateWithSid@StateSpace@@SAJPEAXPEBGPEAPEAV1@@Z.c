/*
 * XREFs of ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180006634
 * Callers:
 *     OpenStateExplicitForUserSid @ 0x1800065E0 (OpenStateExplicitForUserSid.c)
 * Callees:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180017574 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D6C8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall StateSpace::CreateWithSid(void *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  unsigned __int16 v5; // ax
  unsigned int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  PVOID P; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  P = 0LL;
  v10 = 0;
  v5 = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v8);
  v6 = v5;
  if ( !v5 )
  {
    if ( !P )
      return 87;
    v6 = StateSpace::Create((const unsigned __int16 *)P, a2, a3);
  }
  if ( P )
    Common::GlobalHeap::Free(P);
  return v6;
}
