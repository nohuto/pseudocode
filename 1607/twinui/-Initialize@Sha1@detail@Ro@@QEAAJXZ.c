/*
 * XREFs of ?Initialize@Sha1@detail@Ro@@QEAAJXZ @ 0x1804E5C0C
 * Callers:
 *     ?GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z @ 0x1804E578C (-GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Ro::detail::Sha1::Initialize(BCRYPT_ALG_HANDLE *this)
{
  BCRYPT_HANDLE *v1; // rsi
  __int64 result; // rax
  unsigned int v4; // ebx
  UCHAR *v5; // rax
  NTSTATUS v6; // eax
  ULONG pbOutput; // [rsp+50h] [rbp+8h] BYREF
  ULONG pcbResult; // [rsp+58h] [rbp+10h] BYREF

  v1 = this + 1;
  result = BCryptOpenAlgorithmProvider(this + 1, L"SHA1", L"Microsoft Primitive Provider", 0) | 0x10000000u;
  if ( (int)result >= 0 )
  {
    v4 = 0;
    result = BCryptGetProperty(*v1, L"ObjectLength", (PUCHAR)&pbOutput, 4u, &pcbResult, 0) | 0x10000000u;
    if ( (int)result >= 0 )
    {
      v5 = (UCHAR *)operator new[](pbOutput, (const struct std::nothrow_t *)&std::nothrow);
      *this = v5;
      if ( v5 )
      {
        v6 = BCryptCreateHash(*v1, this + 2, v5, pbOutput, 0LL, 0, 0) | 0x10000000;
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
