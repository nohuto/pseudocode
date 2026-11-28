/*
 * XREFs of ?Initialize@Sha1@detail@Ro@@QEAAJXZ @ 0x1803FD1C0
 * Callers:
 *     ?GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z @ 0x1803FCDE4 (-GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Ro::detail::Sha1::Initialize(Ro::detail::Sha1 *this)
{
  void **p_hAlg; // rsi
  __int64 result; // rax
  unsigned int v4; // ebx
  unsigned __int8 *v5; // rax
  int v6; // eax
  unsigned int dwcb; // [rsp+50h] [rbp+8h] BYREF
  unsigned int dwcbResult; // [rsp+58h] [rbp+10h] BYREF

  p_hAlg = &this->_hAlg;
  result = BCryptOpenAlgorithmProvider(&this->_hAlg, L"SHA1", L"Microsoft Primitive Provider", 0) | 0x10000000u;
  if ( (int)result >= 0 )
  {
    v4 = 0;
    result = BCryptGetProperty(*p_hAlg, L"ObjectLength", (PUCHAR)&dwcb, 4u, &dwcbResult, 0) | 0x10000000u;
    if ( (int)result >= 0 )
    {
      v5 = (unsigned __int8 *)operator new[](dwcb, &std::nothrow);
      this->_ahBuf._value = v5;
      if ( v5 )
      {
        v6 = BCryptCreateHash(*p_hAlg, &this->_hHash, v5, dwcb, 0LL, 0, 0) | 0x10000000;
        if ( v6 < 0 )
          return (unsigned int)v6;
        return v4;
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
