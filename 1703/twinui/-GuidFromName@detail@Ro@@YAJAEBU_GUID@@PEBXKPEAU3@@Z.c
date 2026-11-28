/*
 * XREFs of ?GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z @ 0x1803FCDE4
 * Callers:
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x1804004F8 (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GSha1@detail@Ro@@QEAAPEAXI@Z @ 0x1803FC7B8 (--_GSha1@detail@Ro@@QEAAPEAXI@Z.c)
 *     ?Initialize@Sha1@detail@Ro@@QEAAJXZ @ 0x1803FD1C0 (-Initialize@Sha1@detail@Ro@@QEAAJXZ.c)
 */

__int64 __fastcall Ro::detail::GuidFromName(
        __m128i *guidNamespace,
        unsigned __int8 *pbName,
        ULONG dwcbSize,
        _GUID *pGuid)
{
  Ro::detail::Sha1 *v8; // rdi
  Ro::detail::Sha1 *v9; // rax
  Ro::detail::Sha1 *v10; // rbx
  int v11; // esi
  unsigned int v12; // ecx
  NTSTATUS v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  NTSTATUS v17; // eax
  __m128i sha1Result; // [rsp+20h] [rbp-68h] BYREF

  v8 = 0LL;
  v9 = (Ro::detail::Sha1 *)operator new(0x18uLL, &std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    v9->_ahBuf._value = 0LL;
    v9->_hAlg = 0LL;
    v9->_hHash = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = Ro::detail::Sha1::Initialize(v10);
    if ( v11 >= 0 )
    {
      v8 = v10;
      v11 = 0;
    }
    else
    {
      Ro::detail::Sha1::`scalar deleting destructor'(v10);
    }
    if ( v11 >= 0 )
    {
      v12 = _mm_cvtsi128_si32(*guidNamespace);
      sha1Result = *guidNamespace;
      sha1Result.m128i_i16[2] = __ROL2__(sha1Result.m128i_i16[2], 8);
      sha1Result.m128i_i16[3] = __ROL2__(sha1Result.m128i_i16[3], 8);
      sha1Result.m128i_i32[0] = (((v12 << 16) | v12 & 0xFF00) << 8) | ((HIWORD(v12) | v12 & 0xFF0000) >> 8);
      v13 = BCryptHashData(v8->_hHash, (PUCHAR)&sha1Result, 0x10u, 0);
      v14 = 0;
      v11 = 0;
      v15 = v13 | 0x10000000;
      if ( v15 < 0 )
        v14 = v15;
      if ( v14 < 0 )
        v11 = v14;
      if ( v11 >= 0 )
      {
        v16 = BCryptHashData(v8->_hHash, pbName, dwcbSize, 0) | 0x10000000;
        v11 = 0;
        if ( v16 < 0 )
          v11 = v16;
        if ( v11 >= 0 )
        {
          v17 = BCryptFinishHash(v8->_hHash, (PUCHAR)&sha1Result, 0x14u, 0);
          v11 = v17 | 0x10000000;
          if ( v17 >= 0 )
            v11 = 0;
          if ( v11 >= 0 )
            v11 = 0;
          if ( v11 >= 0 )
          {
            if ( memcpy_s(pGuid, 0x10uLL, &sha1Result, 0x10uLL) )
            {
              v11 = -2147418113;
            }
            else
            {
              pGuid->Data1 = _byteswap_ulong(pGuid->Data1);
              v11 = 0;
              pGuid->Data2 = __ROL2__(pGuid->Data2, 8);
              pGuid->Data3 = __ROL2__(pGuid->Data3, 8) & 0xFFF | 0x5000;
              pGuid->Data4[0] &= 0x3Fu;
              pGuid->Data4[0] |= 0x80u;
            }
          }
        }
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v8 )
    Ro::detail::Sha1::`scalar deleting destructor'(v8);
  return (unsigned int)v11;
}
