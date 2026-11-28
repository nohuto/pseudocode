/*
 * XREFs of sub_1804CA578 @ 0x1804CA578
 * Callers:
 *     sub_1804CA0C4 @ 0x1804CA0C4 (sub_1804CA0C4.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1804CA578(__int64 a1)
{
  BCRYPT_HANDLE *v1; // rsi
  __int64 result; // rax
  unsigned int v4; // ebx
  UCHAR *v5; // rax
  NTSTATUS v6; // eax
  ULONG pbOutput; // [rsp+50h] [rbp+8h] BYREF
  ULONG pcbResult; // [rsp+58h] [rbp+10h] BYREF

  v1 = (BCRYPT_HANDLE *)(a1 + 8);
  result = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)(a1 + 8), L"SHA1", L"Microsoft Primitive Provider", 0) | 0x10000000u;
  if ( (int)result >= 0 )
  {
    v4 = 0;
    result = BCryptGetProperty(*v1, L"ObjectLength", (PUCHAR)&pbOutput, 4u, &pcbResult, 0) | 0x10000000u;
    if ( (int)result >= 0 )
    {
      v5 = (UCHAR *)operator new(pbOutput, (const struct std::nothrow_t *)&unk_1805F6980);
      *(_QWORD *)a1 = v5;
      if ( v5 )
      {
        v6 = BCryptCreateHash(*v1, (BCRYPT_HASH_HANDLE *)(a1 + 16), v5, pbOutput, 0LL, 0, 0) | 0x10000000;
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
