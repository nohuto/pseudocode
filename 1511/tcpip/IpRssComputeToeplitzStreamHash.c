/*
 * XREFs of IpRssComputeToeplitzStreamHash @ 0x1C00ABD30
 * Callers:
 *     IppStartPacketizeManager @ 0x1C00ABC60 (IppStartPacketizeManager.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpRssComputeToeplitzStreamHash(int a1, __int64 a2, __int64 a3)
{
  if ( IpRssUseLocalHashContext )
    return a1 ^ (unsigned int)RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a2, a3, 0LL);
  else
    return (*((__int64 (**)(void))IpRssHash + 2))();
}
