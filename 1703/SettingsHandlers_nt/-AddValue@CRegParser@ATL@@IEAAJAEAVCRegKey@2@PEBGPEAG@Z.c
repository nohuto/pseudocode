/*
 * XREFs of ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180053F28
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x180055708 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ??$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z @ 0x1800537A4 (--$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z.c)
 *     ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x180053A14 (--1-$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ.c)
 *     ?AllocateHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z @ 0x1800542D0 (-AllocateHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x1800544B0 (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     ?FreeHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ @ 0x1800548B0 (-FreeHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180054F04 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?SetMultiStringValue@CRegKey@ATL@@QEAAJPEBG0@Z @ 0x180056330 (-SetMultiStringValue@CRegKey@ATL@@QEAAJPEBG0@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x180056394 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     ?SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ @ 0x180056468 (-SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ.c)
 *     ?VTFromRegType@CRegParser@ATL@@KAHPEBGAEAG@Z @ 0x180056E38 (-VTFromRegType@CRegParser@ATL@@KAHPEBGAEAG@Z.c)
 */

__int64 __fastcall ATL::CRegParser::AddValue(
        ATL::CRegParser *this,
        struct ATL::CRegKey *a2,
        const WCHAR *a3,
        unsigned __int16 *a4)
{
  unsigned int v5; // ebx
  unsigned __int16 *v6; // r14
  __int64 result; // rax
  unsigned int v10; // r9d
  __int64 v11; // rdi
  unsigned __int64 v12; // rax
  BYTE *v13; // rdi
  WCHAR *i; // rsi
  const WCHAR *v15; // rax
  const unsigned __int16 *v16; // rdx
  int v17; // eax
  LSTATUS v18; // esi
  HKEY v19; // rcx
  __int64 v20; // rdi
  unsigned __int64 v21; // rax
  BYTE *v22; // rcx
  int v23; // r8d
  __int64 v24; // r9
  unsigned int v25; // edx
  BYTE *v26; // r10
  char v27; // dl
  char v28; // cl
  int Token; // eax
  __int64 v30; // [rsp+0h] [rbp-100h] BYREF
  ULONG pulOut; // [rsp+30h] [rbp-D0h] BYREF
  BYTE Data[4]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v33; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpValueName; // [rsp+48h] [rbp-B8h] BYREF
  BYTE *lpData; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v36[264]; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[4096]; // [rsp+160h] [rbp+60h] BYREF

  v33 = a4;
  v5 = 0;
  lpValueName = a3;
  LOWORD(pulOut) = 0;
  v6 = a4;
  result = ATL::CRegParser::NextToken(this, (unsigned __int16 *)sz);
  if ( (int)result >= 0 )
  {
    if ( !(unsigned int)ATL::CRegParser::VTFromRegType(sz, (unsigned __int16 *)&pulOut) )
      return 2147614729LL;
    ATL::CRegParser::SkipWhiteSpace(this);
    result = ATL::CRegParser::NextToken(this, (unsigned __int16 *)sz);
    if ( (int)result >= 0 )
    {
      if ( (unsigned __int16)pulOut == 8 )
      {
        v18 = ATL::CRegKey::SetStringValue(a2, (const unsigned __int16 *)a3, (const unsigned __int16 *)sz, v10);
        goto LABEL_26;
      }
      if ( (unsigned __int16)pulOut != 17 )
      {
        if ( (unsigned __int16)pulOut != 19 )
        {
          if ( (unsigned __int16)pulOut != 16392 )
          {
LABEL_53:
            Token = ATL::CRegParser::NextToken(this, v6);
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
            v13 = v36;
            lpData = v36;
          }
          else
          {
            ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v12);
            v13 = lpData;
          }
          if ( v13 )
          {
            for ( i = sz; *i; v13 += 2 )
            {
              v15 = CharNextW(i);
              if ( *i == 92 && *v15 == 48 )
              {
                *(_WORD *)v13 = 0;
                i = CharNextW(v15);
              }
              else
              {
                *(_WORD *)v13 = *i++;
              }
            }
            v16 = (const unsigned __int16 *)lpValueName;
            *(_DWORD *)v13 = 0;
            v17 = ATL::CRegKey::SetMultiStringValue(a2, v16, (const unsigned __int16 *)lpData);
            v13 = lpData;
            v18 = v17;
          }
          else
          {
            v18 = 14;
          }
          if ( v13 == v36 )
            goto LABEL_25;
LABEL_24:
          ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::FreeHeap(&lpData);
LABEL_25:
          v6 = v33;
          goto LABEL_26;
        }
        lpValueName = 0LL;
        VarUI4FromStr(sz, 0, 0, &pulOut);
        v19 = *(HKEY *)a2;
        *(_DWORD *)Data = pulOut;
        v18 = RegSetValueExW(v19, a3, 0, 4u, Data, 4u);
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>((_QWORD **)&lpValueName);
LABEL_26:
        if ( v18 )
          return ATL::AtlHresultFromWin32(v18);
        goto LABEL_53;
      }
      v20 = -1LL;
      do
        ++v20;
      while ( sz[v20] );
      if ( (v20 & 1) != 0 )
        return 2147500037LL;
      lpData = 0LL;
      *(_DWORD *)Data = (int)v20 / 2;
      v21 = ATL::AtlMultiplyThrow<unsigned __int64>((int)v20 / 2, 1uLL);
      if ( v21 <= 0x100 )
      {
        v22 = v36;
        lpData = v36;
      }
      else
      {
        ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v21);
        v22 = lpData;
      }
      if ( !v22 )
      {
        if ( &v30 != (__int64 *)-88LL )
          ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::FreeHeap(&lpData);
        return 2147500037LL;
      }
      memset_0(v22, 0, (int)v20 / 2);
      v23 = 0;
      v24 = 0LL;
      if ( (int)v20 <= 0 )
      {
LABEL_50:
        v18 = RegSetValueExW(*(HKEY *)a2, lpValueName, 0, 3u, lpData, *(DWORD *)Data);
        if ( lpData == v36 )
          goto LABEL_25;
        goto LABEL_24;
      }
      while ( 1 )
      {
        v25 = (unsigned __int16)sz[v24];
        v26 = &lpData[v23 / 2];
        if ( v25 < 0x30 )
          break;
        if ( v25 <= 0x39 )
        {
          v27 = v25 - 48;
        }
        else
        {
          if ( v25 <= 0x40 )
            break;
          if ( v25 <= 0x46 )
          {
            v27 = v25 - 55;
          }
          else
          {
            if ( v25 - 97 > 5 )
              break;
            v27 = v25 - 87;
          }
        }
LABEL_49:
        v28 = v23++ & 1;
        ++v24;
        *v26 |= v27 << (4 - 4 * v28);
        if ( v24 >= (int)v20 )
          goto LABEL_50;
      }
      v27 = 0;
      goto LABEL_49;
    }
  }
  return result;
}
