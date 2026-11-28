/*
 * XREFs of ?SaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x18027A1B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F234 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___ @ 0x18005AB6C (wil--ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802777A4 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHX_MTF_DS::UDPEngine::SaveUDPEntries(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  const wchar_t *v5; // r9
  __int64 v6; // rdx
  unsigned __int64 v7; // r15
  unsigned int v8; // ebx
  size_t v9; // rax
  void *v10; // rax
  void *v11; // rsi
  __int64 v12; // rdx
  size_t v13; // rax
  int v14; // r12d
  __int64 v15; // r13
  __int64 v16; // rbx
  _QWORD *v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // rdi
  _QWORD *v22; // r8
  _QWORD *v23; // r8
  __int64 v24; // rcx
  size_t v25; // rdi
  size_t v26; // rax
  FILE *Stream; // [rsp+28h] [rbp-E0h] BYREF
  FILE **p_Stream; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+38h] [rbp-D0h]
  FILE **v31; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+48h] [rbp-C0h]
  __int64 v33; // [rsp+50h] [rbp-B8h]
  void *v34; // [rsp+58h] [rbp-B0h]
  _DWORD Destination[5]; // [rsp+68h] [rbp-A0h] BYREF
  int v36; // [rsp+7Ch] [rbp-8Ch]
  int v37; // [rsp+80h] [rbp-88h]
  unsigned int v38; // [rsp+84h] [rbp-84h]
  __time64_t Time[4]; // [rsp+88h] [rbp-80h] BYREF
  __int64 Source; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-58h]
  _BYTE Buffer[16]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v43[3056]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D00h] [rbp+BF8h]

  v33 = -2LL;
  v3 = a1;
  v30 = a1;
  Stream = 0LL;
  p_Stream = &Stream;
  wil::ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___((__int64)&v31, &p_Stream);
  if ( *(_QWORD *)(v4 + 24) >= 8uLL )
    v5 = *(const wchar_t **)v4;
  if ( !_wfopen_s(&Stream, v5, L"w+b") )
  {
    std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___(
      *a2,
      a2[1],
      (a2[1] - *a2) / 120
    + ((unsigned __int64)(a2[1]
                        - *a2
                        + ((unsigned __int128)((a2[1] - *a2) * (__int128)(__int64)0x8888888888888889uLL) >> 64)) >> 63),
      0);
    v7 = (a2[1] - *a2) / 120;
    memset_0(Destination, 0, 0x40uLL);
    if ( memcpy_s(Destination, 8uLL, "mschxudp", 8uLL) )
    {
      v6 = 431LL;
      goto LABEL_9;
    }
    Destination[3] = 1;
    Destination[2] = 6291458;
    Destination[4] = 64;
    v38 = v7;
    v36 = 4 * v7 + 64;
    _time64(Time);
    if ( fwrite(Destination, 0x40uLL, 1uLL, Stream) != 1 )
    {
      v6 = 440LL;
      goto LABEL_9;
    }
    v9 = 4LL * v38;
    if ( !is_mul_ok(v38, 4uLL) )
      v9 = -1LL;
    v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v34 = v10;
    if ( v10 )
    {
      memset_0(v10, 0, 4LL * v38);
      v13 = fwrite(v11, 4uLL, v38, Stream);
      if ( v13 == v38 )
      {
        v14 = 0;
        LODWORD(p_Stream) = 0;
        if ( v7 )
        {
          v15 = 0LL;
          while ( 1 )
          {
            Source = 0LL;
            v41 = 0LL;
            memset_0(Buffer, 0, 0xC00uLL);
            LOWORD(Source) = 16;
            v16 = 120 * v15;
            v17 = (_QWORD *)(120 * v15 + *a2);
            v18 = v17[2];
            if ( v17[3] >= 8uLL )
              v17 = (_QWORD *)*v17;
            if ( memcpy_s(v43, 0xBF0uLL, v17, 2 * v18) )
              break;
            v19 = (_QWORD *)(v16 + *a2);
            v20 = v19[2];
            v21 = 2 * v20 + 18;
            if ( v21 > 0xC00 )
            {
              v12 = 466LL;
              goto LABEL_49;
            }
            if ( v20 != v19[6] || (unsigned int)std::wstring::compare((__int64)v19, v19 + 4) )
            {
              WORD1(Source) = v21;
              v22 = (_QWORD *)(v16 + *a2 + 32);
              if ( v22[3] >= 8uLL )
                v22 = (_QWORD *)*v22;
              if ( memcpy_s(&Buffer[v21], 3072 - v21, v22, 2LL * *(_QWORD *)(*a2 + v16 + 48)) )
              {
                v12 = 477LL;
                goto LABEL_49;
              }
              v21 += 2LL * *(_QWORD *)(*a2 + v16 + 48) + 2;
              if ( v21 > 0xC00 )
              {
                v12 = 479LL;
                goto LABEL_49;
              }
            }
            else
            {
              WORD1(Source) = Source;
            }
            WORD2(Source) = v21;
            v23 = (_QWORD *)(v16 + *a2 + 64);
            if ( v23[3] >= 8uLL )
              v23 = (_QWORD *)*v23;
            if ( memcpy_s(&Buffer[v21], 3072 - v21, v23, 2LL * *(_QWORD *)(*a2 + v16 + 80)) )
            {
              v12 = 484LL;
              goto LABEL_49;
            }
            v24 = *a2;
            v25 = v21 + 2LL * *(_QWORD *)(*a2 + v16 + 80) + 2;
            if ( v25 > 0xC00 )
            {
              v12 = 486LL;
              goto LABEL_49;
            }
            BYTE6(Source) = *(_BYTE *)(v24 + v16 + 96);
            HIBYTE(Source) = *(_BYTE *)(v24 + v16 + 100);
            LOBYTE(v41) = *(_BYTE *)(v24 + v16 + 104);
            BYTE1(v41) = *(_BYTE *)(v24 + v16 + 108);
            HIDWORD(v41) = *(_DWORD *)(v24 + v16 + 112);
            if ( memcpy_s(Buffer, 0xC00uLL, &Source, 0x10uLL) )
            {
              v12 = 494LL;
              goto LABEL_49;
            }
            *((_DWORD *)v11 + v15) = v14;
            if ( fwrite(Buffer, 1uLL, v25, Stream) != v25 )
            {
              v12 = 497LL;
              goto LABEL_49;
            }
            v14 += v25;
            LODWORD(p_Stream) = (_DWORD)p_Stream + 1;
            v15 = (unsigned int)p_Stream;
            if ( (unsigned int)p_Stream >= v7 )
            {
              v3 = v30;
              goto LABEL_45;
            }
          }
          v12 = 464LL;
        }
        else
        {
LABEL_45:
          fseek(Stream, 0, 0);
          v37 = v14 + v36;
          if ( fwrite(Destination, 0x40uLL, 1uLL, Stream) == 1 )
          {
            v26 = fwrite(v11, 4uLL, v38, Stream);
            if ( v26 == v38 )
            {
              *(_BYTE *)(v3 + 52) = 1;
              v8 = 0;
              goto LABEL_52;
            }
            v12 = 505LL;
          }
          else
          {
            v12 = 504LL;
          }
        }
      }
      else
      {
        v12 = 447LL;
      }
LABEL_49:
      v8 = -2147467259;
    }
    else
    {
      v8 = -2147024882;
      v12 = 445LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\advancedds\\lib\\udpengine.cpp",
      (const char *)v8);
LABEL_52:
    operator delete[](v11);
    goto LABEL_53;
  }
  v6 = 415LL;
LABEL_9:
  v8 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\advancedds\\lib\\udpengine.cpp",
    (const char *)0x80004005LL);
LABEL_53:
  if ( (_BYTE)v32 )
  {
    LOBYTE(v32) = 0;
    if ( *v31 )
      fclose(*v31);
  }
  return v8;
}
