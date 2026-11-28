/*
 * XREFs of ?SaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x1802350B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019440 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802329C8 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHX_MTF_DS::UDPEngine::SaveUDPEntries(__int64 a1, char **a2, __int64 a3)
{
  const wchar_t *v3; // rax
  __int64 v5; // rdi
  __int64 v6; // rdx
  unsigned __int64 v7; // r12
  unsigned int v8; // edi
  size_t v9; // rax
  void *v10; // rax
  void *v11; // rbx
  __int64 v12; // rdx
  size_t v13; // rax
  int v14; // r15d
  __int64 v15; // r13
  __int64 v16; // rdi
  char *v17; // r8
  __int64 v18; // r9
  char *v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // rsi
  char *v22; // r8
  char *v23; // r8
  char *v24; // rcx
  size_t v25; // rsi
  size_t v26; // rax
  FILE *Stream; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v29; // [rsp+30h] [rbp-D8h]
  __int64 v30; // [rsp+38h] [rbp-D0h]
  __int64 v31; // [rsp+40h] [rbp-C8h]
  FILE **p_Stream; // [rsp+48h] [rbp-C0h]
  char v33; // [rsp+50h] [rbp-B8h]
  _DWORD Destination[5]; // [rsp+58h] [rbp-B0h] BYREF
  int v35; // [rsp+6Ch] [rbp-9Ch]
  int v36; // [rsp+70h] [rbp-98h]
  unsigned int v37; // [rsp+74h] [rbp-94h]
  __time64_t Time[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 Source; // [rsp+98h] [rbp-70h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-68h]
  _BYTE Buffer[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v42[3056]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+CF0h] [rbp+BE8h]

  v31 = -2LL;
  v3 = (const wchar_t *)a3;
  v5 = a1;
  v30 = a1;
  Stream = 0LL;
  p_Stream = &Stream;
  v33 = 1;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v3 = *(const wchar_t **)a3;
  if ( _wfopen_s(&Stream, v3, L"w+b") )
  {
    v6 = 405LL;
LABEL_9:
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\advancedds\\lib\\udpengine.cpp",
      (const char *)0x80004005LL);
    goto LABEL_53;
  }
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
    v6 = 421LL;
    goto LABEL_9;
  }
  Destination[3] = 1;
  Destination[2] = 6291458;
  Destination[4] = 64;
  v37 = v7;
  v35 = 4 * v7 + 64;
  _time64(Time);
  if ( fwrite(Destination, 0x40uLL, 1uLL, Stream) != 1 )
  {
    v6 = 430LL;
    goto LABEL_9;
  }
  v9 = 4LL * v37;
  if ( !is_mul_ok(v37, 4uLL) )
    v9 = -1LL;
  v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, 4LL * v37);
    v13 = fwrite(v11, 4uLL, v37, Stream);
    if ( v13 == v37 )
    {
      v14 = 0;
      LODWORD(v29) = 0;
      if ( v7 )
      {
        v15 = 0LL;
        while ( 1 )
        {
          Source = 0LL;
          v40 = 0LL;
          memset_0(Buffer, 0, 0xC00uLL);
          LOWORD(Source) = 16;
          v16 = 120 * v15;
          v17 = &(*a2)[120 * v15];
          v18 = *((_QWORD *)v17 + 2);
          if ( *((_QWORD *)v17 + 3) >= 8uLL )
            v17 = *(char **)v17;
          if ( memcpy_s(v42, 0xBF0uLL, v17, 2 * v18) )
            break;
          v19 = &(*a2)[v16];
          v20 = *((_QWORD *)v19 + 2);
          v21 = 2 * v20 + 18;
          if ( v21 > 0xC00 )
          {
            v12 = 456LL;
            goto LABEL_49;
          }
          if ( v20 != *((_QWORD *)v19 + 6) || (unsigned int)std::wstring::compare((__int64)v19, (_QWORD *)v19 + 4) )
          {
            WORD1(Source) = v21;
            v22 = &(*a2)[v16 + 32];
            if ( *((_QWORD *)v22 + 3) >= 8uLL )
              v22 = *(char **)v22;
            if ( memcpy_s(&Buffer[v21], 3072 - v21, v22, 2LL * *(_QWORD *)&(*a2)[v16 + 48]) )
            {
              v12 = 467LL;
              goto LABEL_49;
            }
            v21 += 2LL * *(_QWORD *)&(*a2)[v16 + 48] + 2;
            if ( v21 > 0xC00 )
            {
              v12 = 469LL;
              goto LABEL_49;
            }
          }
          else
          {
            WORD1(Source) = Source;
          }
          WORD2(Source) = v21;
          v23 = &(*a2)[v16 + 64];
          if ( *((_QWORD *)v23 + 3) >= 8uLL )
            v23 = *(char **)v23;
          if ( memcpy_s(&Buffer[v21], 3072 - v21, v23, 2LL * *(_QWORD *)&(*a2)[v16 + 80]) )
          {
            v12 = 474LL;
            goto LABEL_49;
          }
          v24 = *a2;
          v25 = v21 + 2LL * *(_QWORD *)&(*a2)[v16 + 80] + 2;
          if ( v25 > 0xC00 )
          {
            v12 = 476LL;
            goto LABEL_49;
          }
          BYTE6(Source) = v24[v16 + 96];
          HIBYTE(Source) = v24[v16 + 100];
          LOBYTE(v40) = v24[v16 + 104];
          BYTE1(v40) = v24[v16 + 108];
          HIDWORD(v40) = *(_DWORD *)&v24[v16 + 112];
          if ( memcpy_s(Buffer, 0xC00uLL, &Source, 0x10uLL) )
          {
            v12 = 484LL;
            goto LABEL_49;
          }
          *((_DWORD *)v11 + v15) = v14;
          if ( fwrite(Buffer, 1uLL, v25, Stream) != v25 )
          {
            v12 = 487LL;
            goto LABEL_49;
          }
          v14 += v25;
          LODWORD(v29) = v29 + 1;
          v15 = (unsigned int)v29;
          if ( (unsigned int)v29 >= v7 )
          {
            v5 = v30;
            goto LABEL_45;
          }
        }
        v12 = 454LL;
      }
      else
      {
LABEL_45:
        fseek(Stream, 0, 0);
        v36 = v14 + v35;
        if ( fwrite(Destination, 0x40uLL, 1uLL, Stream) == 1 )
        {
          v26 = fwrite(v11, 4uLL, v37, Stream);
          if ( v26 == v37 )
          {
            *(_BYTE *)(v5 + 52) = 1;
            v8 = 0;
            goto LABEL_52;
          }
          v12 = 495LL;
        }
        else
        {
          v12 = 494LL;
        }
      }
    }
    else
    {
      v12 = 437LL;
    }
LABEL_49:
    v8 = -2147467259;
  }
  else
  {
    v8 = -2147024882;
    v12 = 435LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\advancedds\\lib\\udpengine.cpp",
    (const char *)v8);
LABEL_52:
  operator delete[](v11);
LABEL_53:
  if ( Stream )
    fclose(Stream);
  return v8;
}
