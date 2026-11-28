/*
 * XREFs of ?SaveUDPBinaryEntries@UDPEngine@@QEAAJAEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z @ 0x180173448
 * Callers:
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180163700 (-Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801656D0 (-Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180165BB0 (-Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180169680 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@details@0@$$QEAV_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@Z @ 0x1800429E8 (--$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_db12a.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801311F8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?Dispose@FileMapping@@QEAAXXZ @ 0x180170510 (-Dispose@FileMapping@@QEAAXXZ.c)
 *     ??$_Sort@PEAVUDPEntry@@_JV_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0_JV_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x180171A08 (--$_Sort@PEAVUDPEntry@@_JV_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0_JV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UDPEngine::SaveUDPBinaryEntries(__int64 a1, __int64 *a2, const wchar_t *a3)
{
  FileMapping *v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // r15
  __int64 v9; // rdi
  size_t v10; // rax
  void *v11; // rax
  const void *v12; // r15
  size_t v13; // rax
  int v14; // r12d
  __int64 v15; // rdi
  __int64 v16; // rsi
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
  __int64 Source; // [rsp+28h] [rbp-E0h] BYREF
  FILE *Stream; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+38h] [rbp-D0h]
  FILE **p_Stream; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-C0h]
  FILE **v33; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h]
  __int64 v35; // [rsp+60h] [rbp-A8h]
  _DWORD Destination[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v37; // [rsp+78h] [rbp-90h]
  int v38; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v39; // [rsp+80h] [rbp-88h]
  __time64_t Time[4]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE Buffer[8]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v42[3064]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+CF0h] [rbp+BE8h]

  v35 = -2LL;
  v6 = (FileMapping *)(a1 + 96);
  v7 = 1;
  v8 = 2LL;
  do
  {
    FileMapping::Dispose(v6);
    v6 = (FileMapping *)((char *)v6 + 32);
    --v8;
  }
  while ( v8 );
  *(_DWORD *)(a1 + 160) = 0;
  Stream = 0LL;
  p_Stream = &Stream;
  wil::ScopeExit<_lambda_db12aa4ea2e318fe0d67066dae61f231_>((__int64)&v33, &p_Stream);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const wchar_t **)a3;
  if ( !_wfopen_s(&Stream, a3, L"w+b") )
  {
    if ( *(_QWORD *)(a1 + 56) )
    {
      std::_Sort<UDPEntry *,__int64,_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_>(*a2, a2[1], (a2[1] - *a2) / 104, 0);
      v9 = (a2[1] - *a2) / 104;
      v32 = v9;
      memset_0(Destination, 0, 0x40uLL);
      if ( !memcpy_s(Destination, 8uLL, "mschxudp", 8uLL) )
      {
        Destination[2] = 1;
        Destination[3] = 64;
        v39 = v9;
        v37 = 4 * v9 + 64;
        _time64(Time);
        if ( fwrite(Destination, 0x40uLL, 1uLL, Stream) == 1 )
        {
          v10 = 4LL * v39;
          if ( !is_mul_ok(v39, 4uLL) )
            v10 = -1LL;
          v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
          v12 = v11;
          if ( v11 )
          {
            memset_0(v11, 0, 4LL * v39);
            v13 = fwrite(v12, 4uLL, v39, Stream);
            if ( v13 == v39 )
            {
              v14 = 0;
              LODWORD(v30) = 0;
              if ( v9 )
              {
                v15 = 0LL;
                p_Stream = 0LL;
                while ( 1 )
                {
                  Source = 0LL;
                  memset_0(Buffer, 0, 0xC00uLL);
                  LOWORD(Source) = 8;
                  v16 = 104 * v15;
                  v17 = (_QWORD *)(104 * v15 + *a2);
                  v18 = v17[2];
                  if ( v17[3] >= 8uLL )
                    v17 = (_QWORD *)*v17;
                  if ( memcpy_s(v42, 0xBF8uLL, v17, 2 * v18) )
                    break;
                  v19 = (_QWORD *)(v16 + *a2);
                  v20 = v19[2];
                  v21 = 2 * v20 + 10;
                  if ( v21 > 0xC00 )
                    break;
                  if ( v20 != v19[6] || (unsigned int)std::wstring::compare(v19, v19 + 4) )
                  {
                    WORD1(Source) = v21;
                    v22 = (_QWORD *)(v16 + *a2 + 32);
                    if ( v22[3] >= 8uLL )
                      v22 = (_QWORD *)*v22;
                    if ( memcpy_s(&Buffer[v21], 3072 - v21, v22, 2LL * *(_QWORD *)(*a2 + v16 + 48)) )
                      break;
                    v21 += 2LL * *(_QWORD *)(*a2 + v16 + 48) + 2;
                    if ( v21 > 0xC00 )
                      break;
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
                    break;
                  v24 = *a2;
                  v25 = v21 + 2LL * *(_QWORD *)(*a2 + v16 + 80) + 2;
                  if ( v25 > 0xC00 )
                    break;
                  BYTE6(Source) = *(_BYTE *)(v24 + v16 + 96);
                  HIBYTE(Source) = *(_BYTE *)(v24 + v16 + 100);
                  if ( memcpy_s(Buffer, 0xC00uLL, &Source, 8uLL) )
                    break;
                  *((_DWORD *)v12 + (_QWORD)p_Stream) = v14;
                  if ( fwrite(Buffer, 1uLL, v25, Stream) != v25 )
                    break;
                  v14 += v25;
                  LODWORD(v30) = v30 + 1;
                  v15 = (unsigned int)v30;
                  p_Stream = (FILE **)(unsigned int)v30;
                  if ( (unsigned int)v30 >= v32 )
                    goto LABEL_34;
                }
              }
              else
              {
LABEL_34:
                fseek(Stream, 0, 0);
                v38 = v14 + v37;
                if ( fwrite(Destination, 0x40uLL, 1uLL, Stream) == 1 )
                {
                  v26 = fwrite(v12, 4uLL, v39, Stream);
                  if ( v26 == v39 )
                  {
                    *(_BYTE *)(a1 + 192) = 1;
                    v7 = 0;
                  }
                }
              }
            }
          }
          else
          {
            v7 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1E8,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\udpengine.cpp",
              (const char *)0x8007000ELL);
          }
        }
      }
    }
  }
  if ( (_BYTE)v34 )
  {
    LOBYTE(v34) = 0;
    if ( *v33 )
      fclose(*v33);
  }
  return v7;
}
