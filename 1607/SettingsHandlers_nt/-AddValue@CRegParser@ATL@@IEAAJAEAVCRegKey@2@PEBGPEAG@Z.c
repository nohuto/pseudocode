/*
 * XREFs of ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x18004F6FC
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x180051B74 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _alloca_probe @ 0x18003FB10 (_alloca_probe.c)
 *     ??$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z @ 0x18004ED28 (--$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z.c)
 *     ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x18004EFB8 (--1-$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ.c)
 *     ??1?$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x18004EFE8 (--1-$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ.c)
 *     ?AllocateHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z @ 0x18004FA74 (-AllocateHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x18004FC7C (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     ?FreeHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ @ 0x1800501F8 (-FreeHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180051374 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z @ 0x1800527A8 (-SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z.c)
 *     ?SetMultiStringValue@CRegKey@ATL@@QEAAJPEBG0@Z @ 0x18005295C (-SetMultiStringValue@CRegKey@ATL@@QEAAJPEBG0@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x1800529C8 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     ?SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ @ 0x180052AA8 (-SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ.c)
 *     ?VTFromRegType@CRegParser@ATL@@KAHPEBGAEAG@Z @ 0x1800536CC (-VTFromRegType@CRegParser@ATL@@KAHPEBGAEAG@Z.c)
 */

__int64 __fastcall ATL::CRegParser::AddValue(
        ATL::CRegParser *this,
        struct ATL::CRegKey *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned int v5; // ebx
  unsigned __int16 *v6; // r14
  ATL::CRegParser *v8; // rdi
  __int64 result; // rax
  unsigned int v10; // r9d
  __int64 v11; // rdi
  unsigned __int64 v12; // rax
  BYTE *v13; // rdi
  WCHAR *v14; // rsi
  const WCHAR *v15; // rax
  int v16; // eax
  LSTATUS v17; // esi
  __int64 v18; // rdi
  unsigned __int64 v19; // rax
  BYTE *v20; // rcx
  int v21; // r8d
  __int64 v22; // r9
  unsigned __int16 v23; // dx
  BYTE *v24; // r10
  char v25; // dl
  char v26; // cl
  int Token; // eax
  ULONG pulOut; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v29; // [rsp+38h] [rbp-C8h] BYREF
  ATL::CRegParser *v30; // [rsp+40h] [rbp-C0h]
  BYTE *lpData; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v32[264]; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[4096]; // [rsp+160h] [rbp+60h] BYREF

  v29 = a4;
  v5 = 0;
  v30 = this;
  LOWORD(pulOut) = 0;
  v6 = a4;
  v8 = this;
  result = ATL::CRegParser::NextToken(this, (unsigned __int16 *)sz);
  if ( (int)result >= 0 )
  {
    if ( !(unsigned int)ATL::CRegParser::VTFromRegType(sz, (unsigned __int16 *)&pulOut) )
      return 2147614729LL;
    ATL::CRegParser::SkipWhiteSpace(v8);
    result = ATL::CRegParser::NextToken(v8, (unsigned __int16 *)sz);
    if ( (int)result >= 0 )
    {
      if ( (unsigned __int16)pulOut == 8 )
      {
        v17 = ATL::CRegKey::SetStringValue(a2, a3, (const unsigned __int16 *)sz, v10);
        goto LABEL_26;
      }
      if ( (unsigned __int16)pulOut != 17 )
      {
        if ( (unsigned __int16)pulOut != 19 )
        {
          if ( (unsigned __int16)pulOut != 16392 )
          {
LABEL_51:
            Token = ATL::CRegParser::NextToken(v8, v6);
            if ( Token < 0 )
              return (unsigned int)Token;
            return v5;
          }
          v11 = -1LL;
          do
            ++v11;
          while ( sz[v11] );
          lpData = 0LL;
          v12 = ATL::AtlMultiplyThrow<unsigned __int64>((int)v11 + 2, 2uLL);
          if ( v12 <= 0x100 )
          {
            v13 = v32;
            lpData = v32;
          }
          else
          {
            ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v12);
            v13 = lpData;
          }
          if ( v13 )
          {
            v14 = sz;
            while ( *v14 )
            {
              v15 = CharNextW(v14);
              if ( *v14 == 92 && *v15 == 48 )
              {
                *(_WORD *)v13 = 0;
                v13 += 2;
                v14 = CharNextW(v15);
              }
              else
              {
                *(_WORD *)v13 = *v14;
                v13 += 2;
                ++v14;
              }
            }
            *(_DWORD *)v13 = 0;
            v16 = ATL::CRegKey::SetMultiStringValue(a2, a3, (const unsigned __int16 *)lpData);
            v13 = lpData;
            v17 = v16;
          }
          else
          {
            v17 = 14;
          }
          if ( v13 != v32 )
            ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::FreeHeap(&lpData);
          goto LABEL_25;
        }
        v29 = 0LL;
        VarUI4FromStr(sz, 0, 0, &pulOut);
        v17 = ATL::CRegKey::SetDWORDValue(a2, a3, pulOut);
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>((_QWORD **)&v29);
LABEL_26:
        if ( v17 )
          return ATL::AtlHresultFromWin32(v17);
        goto LABEL_51;
      }
      v18 = -1LL;
      do
        ++v18;
      while ( sz[v18] );
      if ( (v18 & 1) != 0 )
        return 2147500037LL;
      lpData = 0LL;
      pulOut = (int)v18 / 2;
      v19 = ATL::AtlMultiplyThrow<unsigned __int64>((int)v18 / 2, 1uLL);
      if ( v19 <= 0x100 )
      {
        v20 = v32;
        lpData = v32;
      }
      else
      {
        ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v19);
        v20 = lpData;
      }
      if ( !v20 )
      {
        ATL::CTempBuffer<unsigned char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,ATL::CCRTAllocator>(&lpData);
        return 2147500037LL;
      }
      memset_0(v20, 0, (int)v18 / 2);
      v21 = 0;
      v22 = 0LL;
      if ( (int)v18 <= 0 )
      {
LABEL_49:
        v17 = RegSetValueExW(*(HKEY *)a2, (LPCWSTR)a3, 0, 3u, lpData, pulOut);
        ATL::CTempBuffer<unsigned char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,ATL::CCRTAllocator>(&lpData);
LABEL_25:
        v8 = v30;
        v6 = v29;
        goto LABEL_26;
      }
      while ( 1 )
      {
        v23 = sz[v22];
        v24 = &lpData[v21 / 2];
        if ( v23 < 0x30u )
          break;
        if ( (unsigned __int16)sz[v22] <= 0x39u )
        {
          v25 = v23 - 48;
        }
        else
        {
          if ( (unsigned __int16)sz[v22] <= 0x40u )
            break;
          if ( (unsigned __int16)sz[v22] <= 0x46u )
          {
            v25 = v23 - 55;
          }
          else
          {
            if ( (unsigned int)(unsigned __int16)sz[v22] - 97 > 5 )
              break;
            v25 = v23 - 87;
          }
        }
LABEL_48:
        v26 = v21++ & 1;
        ++v22;
        *v24 |= v25 << (4 - 4 * v26);
        if ( v22 >= (int)v18 )
          goto LABEL_49;
      }
      v25 = 0;
      goto LABEL_48;
    }
  }
  return result;
}
