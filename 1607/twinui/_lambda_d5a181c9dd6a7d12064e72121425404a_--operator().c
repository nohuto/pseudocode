/*
 * XREFs of _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x1800C11D0
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_d5a181c9dd6a7d12064e72121425404a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C3090 (-Run@-$CTaskWrapper@AEAV_lambda_d5a181c9dd6a7d12064e72121425404a_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ?GetImmersiveApplicationArray@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18007D680 (-GetImmersiveApplicationArray@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?GetPackageId@CImmersiveApp@@UEAAJHPEAPEAG@Z @ 0x180099820 (-GetPackageId@CImmersiveApp@@UEAAJHPEAPEAG@Z.c)
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180099A80 (-GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?IsInteractive@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099BB0 (-IsInteractive@CImmersiveApp@@UEAAJPEAH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveApplicationArrayPrivate@@UIImmersiveApplicationArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C1AB0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIImmersiveApplicationArrayPrivate@@.c)
 *     ?GetAt@CImmersiveAppArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800C1EE0 (-GetAt@CImmersiveAppArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C1F20 (-Run@-$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     PfRpcSendCommand @ 0x1800C30A0 (PfRpcSendCommand.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_d5a181c9dd6a7d12064e72121425404a_::operator()(CApplicationManager **a1)
{
  CApplicationManager *v1; // rcx
  unsigned int v2; // r13d
  signed int v3; // esi
  char *v4; // r12
  _QWORD *v5; // r14
  char *v6; // r15
  __int64 (__fastcall *v7)(CApplicationManager *, struct IImmersiveApplicationArray **); // rax
  int ImmersiveApplicationArray; // eax
  __int64 (__fastcall *v9)(CImmersiveAppArray *, int *); // rax
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edi
  __int64 (__fastcall *v13)(CImmersiveAppArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v14; // eax
  __int64 (__fastcall *v15)(CImmersiveApp *, int *); // rax
  int v16; // eax
  CImmersiveApp *v17; // rcx
  unsigned int v18; // ebx
  __int64 (__fastcall *v19)(CImmersiveAppArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v20; // eax
  __int64 (__fastcall *v21)(CImmersiveApp *, int *); // rax
  int v22; // eax
  LPCWSTR *v23; // rbx
  HRESULT (__fastcall *v24)(LPCWSTR *, LPWSTR *); // rax
  HRESULT ApplicationId; // eax
  signed __int64 v26; // r8
  wchar_t *v27; // rax
  __int64 v28; // rdx
  int v29; // esi
  wchar_t v30; // cx
  wchar_t *v31; // rax
  wchar_t *v32; // r9
  int v33; // esi
  __int64 v34; // rdx
  _WORD *v35; // rcx
  __int16 v36; // ax
  __int64 v37; // rdx
  signed __int64 v38; // r9
  _WORD *v39; // rcx
  __int16 v40; // ax
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // rdi
  char *v43; // rax
  char *v44; // r8
  unsigned __int64 v45; // rcx
  char *v46; // rdx
  int v47; // r10d
  __int64 v48; // r9
  __int16 v49; // ax
  unsigned __int64 v50; // rdi
  unsigned __int64 v51; // rbx
  unsigned __int64 v52; // rdi
  char *v53; // rax
  char *v54; // r8
  unsigned __int64 v55; // rcx
  char *v56; // rdx
  int v57; // r10d
  __int64 v58; // r9
  __int16 v59; // ax
  unsigned __int64 v60; // rdi
  __int64 v61; // rdi
  char *v62; // rcx
  __int64 v63; // rdx
  signed __int64 v64; // r8
  __int16 v65; // ax
  CImmersiveApp *v66; // rbx
  __int64 (__fastcall *v67)(CImmersiveApp *, int, unsigned __int16 **); // rax
  int PackageId; // eax
  _WORD *v69; // rdx
  __int64 v70; // rcx
  _WORD *v71; // r8
  CImmersiveApp *v72; // rcx
  CImmersiveAppArray *v73; // rcx
  void (*v74)(void); // rax
  LONG PackagesByPackageFamily; // eax
  __int64 v76; // rcx
  char *v77; // rdx
  char *v78; // r8
  __int16 v79; // ax
  CImmersiveApp *v80; // [rsp+48h] [rbp-C0h] BYREF
  int v81[2]; // [rsp+50h] [rbp-B8h] BYREF
  CImmersiveAppArray *v82; // [rsp+58h] [rbp-B0h] BYREF
  UINT32 count; // [rsp+60h] [rbp-A8h] BYREF
  int v84; // [rsp+64h] [rbp-A4h]
  unsigned int v85; // [rsp+68h] [rbp-A0h]
  unsigned int v86; // [rsp+6Ch] [rbp-9Ch] BYREF
  LPVOID pv; // [rsp+70h] [rbp-98h] BYREF
  __int64 v88; // [rsp+78h] [rbp-90h]
  __int64 v89; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v90; // [rsp+88h] [rbp-80h] BYREF
  __int64 v91; // [rsp+90h] [rbp-78h]
  __int64 v92; // [rsp+98h] [rbp-70h]
  UINT32 bufferLength; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v94[24]; // [rsp+A8h] [rbp-60h] BYREF
  PWSTR packageFullNames; // [rsp+C0h] [rbp-48h] BYREF
  _WORD v96[72]; // [rsp+C8h] [rbp-40h] BYREF
  _WORD v97[72]; // [rsp+158h] [rbp+50h] BYREF
  wchar_t Str[136]; // [rsp+1E8h] [rbp+E0h] BYREF
  WCHAR buffer[128]; // [rsp+2F8h] [rbp+1F0h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = 0;
  v4 = 0LL;
  v82 = 0LL;
  v5 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  pv = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v6 = 0LL;
  v7 = *(__int64 (__fastcall **)(CApplicationManager *, struct IImmersiveApplicationArray **))(*(_QWORD *)v1 + 24LL);
  if ( v7 == CApplicationManager::GetImmersiveApplicationArray )
    ImmersiveApplicationArray = CApplicationManager::GetImmersiveApplicationArray(v1, &v82);
  else
    ImmersiveApplicationArray = v7(v1, &v82);
  if ( ImmersiveApplicationArray >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(CImmersiveAppArray *, int *))(*(_QWORD *)v82 + 24LL);
    v10 = (char *)v9 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>::Run
        ? Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>::Run(v82, &v81[1])
        : v9(v82, &v81[1]);
    if ( v10 >= 0 )
    {
      v11 = 0;
      v12 = 0;
      v84 = 0;
      if ( v81[1] )
      {
        while ( v3 >= 0 )
        {
          v80 = 0LL;
          v13 = *(__int64 (__fastcall **)(CImmersiveAppArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v82 + 32LL);
          if ( v13 == CImmersiveAppArray::GetAt )
            v14 = CImmersiveAppArray::GetAt(v82, v11, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&v80);
          else
            v14 = v13(v82, v11, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&v80);
          v3 = v14;
          if ( v14 >= 0 )
          {
            v15 = *(__int64 (__fastcall **)(CImmersiveApp *, int *))(*(_QWORD *)v80 + 168LL);
            v16 = v15 == CImmersiveApp::IsInteractive ? CImmersiveApp::IsInteractive(v80, v81) : v15(v80, v81);
            v3 = v16;
            if ( v16 >= 0 )
            {
              if ( v81[0] )
                v84 = ++v12;
            }
          }
          v17 = v80;
          if ( v80 )
          {
            v80 = 0LL;
            (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v17 + 16LL))(v17);
          }
          if ( ++v11 >= v81[1] )
          {
            if ( v3 < 0 )
              break;
            goto LABEL_21;
          }
        }
      }
      else
      {
LABEL_21:
        v86 = 386 * v12 + 26;
        v5 = operator new[](v86, (const struct std::nothrow_t *)&std::nothrow);
        if ( v5 )
        {
          *v5 = 0LL;
          v5[1] = 0LL;
          v5[2] = 0LL;
          *(_DWORD *)v5 = 1;
          *((_DWORD *)v5 + 1) = 109051906;
        }
        else
        {
          v3 = -2147024888;
        }
      }
      v18 = 0;
      v85 = 0;
      if ( v81[1] )
      {
        while ( 1 )
        {
          if ( v2 >= v12 )
            goto LABEL_128;
          if ( v3 < 0 )
            goto LABEL_132;
          v80 = 0LL;
          v19 = *(__int64 (__fastcall **)(CImmersiveAppArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v82 + 32LL);
          v20 = v19 == CImmersiveAppArray::GetAt
              ? CImmersiveAppArray::GetAt(v82, v18, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&v80)
              : v19(v82, v18, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&v80);
          v3 = v20;
          if ( v20 >= 0 )
          {
            v21 = *(__int64 (__fastcall **)(CImmersiveApp *, int *))(*(_QWORD *)v80 + 168LL);
            v22 = v21 == CImmersiveApp::IsInteractive ? CImmersiveApp::IsInteractive(v80, v81) : v21(v80, v81);
            v3 = v22;
            if ( v22 >= 0 )
            {
              if ( v81[0] )
                break;
            }
          }
LABEL_125:
          v72 = v80;
          if ( v80 )
          {
            v80 = 0LL;
            (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v72 + 16LL))(v72);
          }
          v85 = ++v18;
          if ( v18 >= v81[1] )
            goto LABEL_128;
        }
        v23 = (LPCWSTR *)v80;
        if ( v90 )
        {
          CoTaskMemFree(v90);
          v90 = 0LL;
        }
        v91 = -1LL;
        v92 = -1LL;
        v24 = (HRESULT (__fastcall *)(LPCWSTR *, LPWSTR *))*((_QWORD *)*v23 + 4);
        if ( v24 == CImmersiveApp::GetApplicationId )
          ApplicationId = CImmersiveApp::GetApplicationId(v23, (LPWSTR *)&v90);
        else
          ApplicationId = v24(v23, (LPWSTR *)&v90);
        if ( ApplicationId < 0 )
          goto LABEL_179;
        if ( v6 )
        {
          CoTaskMemFree(v6);
          v6 = 0LL;
        }
        if ( v4 )
        {
          CoTaskMemFree(v4);
          v4 = 0LL;
        }
        if ( v94 )
        {
          v4 = 0LL;
          v6 = 0LL;
        }
        if ( v96 )
          v96[0] = 0;
        if ( v97 )
          v97[0] = 0;
        v26 = (char *)v90 - (char *)Str;
        v27 = Str;
        v28 = 130LL;
        v29 = 0;
        while ( v28 != -2147483516 )
        {
          v30 = *(wchar_t *)((char *)v27 + v26);
          if ( !v30 )
            break;
          *v27++ = v30;
          if ( !--v28 )
          {
            --v27;
            v29 = -2147024774;
            break;
          }
        }
        *v27 = 0;
        if ( v29 < 0 )
        {
          v33 = -2147024809;
        }
        else
        {
          v31 = wcsrchr(Str, 0x21u);
          if ( Str[0] != 33 && v31 && (v32 = v31 + 1, v31[1]) )
          {
            *v31 = 0;
            v33 = 1;
            if ( !v96 )
              goto LABEL_64;
            v33 = 0;
            v34 = 65LL;
            v35 = v96;
            while ( v34 != -2147483581 )
            {
              v36 = v35[144];
              if ( !v36 )
                break;
              *v35++ = v36;
              if ( !--v34 )
              {
                --v35;
                v33 = -2147024774;
                break;
              }
            }
            *v35 = 0;
            if ( v33 >= 0 )
            {
LABEL_64:
              if ( v97 )
              {
                v37 = 65LL;
                v38 = (char *)v32 - (char *)v97;
                v39 = v97;
                v33 = 0;
                while ( v37 != -2147483581 )
                {
                  v40 = *(_WORD *)((char *)v39 + v38);
                  if ( !v40 )
                    break;
                  *v39++ = v40;
                  if ( !--v37 )
                  {
                    --v39;
                    v33 = -2147024774;
                    break;
                  }
                }
                *v39 = 0;
              }
            }
          }
          else
          {
            v33 = -2147024809;
          }
        }
        if ( v94 && v33 >= 0 )
        {
          v41 = -1LL;
          do
            ++v41;
          while ( v96[v41] );
          v42 = v41 + 1;
          v4 = 0LL;
          if ( v41 + 1 >= v41 && is_mul_ok(v42, 2uLL) )
          {
            v43 = (char *)CoTaskMemAlloc(2 * v42);
            v4 = v43;
            if ( v43 )
            {
              v33 = 0;
              if ( v42 > 0x7FFFFFFF || v41 >= 0x7FFFFFFF )
              {
                if ( v41 != -1LL )
                  *(_WORD *)v43 = 0;
              }
              else
              {
                v44 = (char *)((char *)v96 - v43);
                v45 = v41 + 1;
                v46 = v43;
                v47 = 0;
                v48 = 0LL;
                while ( v45 != 1 )
                {
                  v49 = *(_WORD *)&v44[(_QWORD)v46];
                  if ( !v49 )
                    break;
                  *(_WORD *)v46 = v49;
                  ++v48;
                  v46 += 2;
                  if ( !--v45 )
                    goto LABEL_159;
                }
                if ( v45 )
                  goto LABEL_86;
LABEL_159:
                v46 -= 2;
                v47 = -2147024774;
                --v48;
LABEL_86:
                v50 = v42 - v48;
                *(_WORD *)v46 = 0;
                if ( v47 >= 0 && v50 > 1 && 2 * v50 > 2 )
                  memset_0(&v4[2 * v48 + 2], 0, 2 * v50 - 2);
              }
            }
            else
            {
              v33 = -2147024882;
            }
          }
          else
          {
            v33 = -2147024362;
          }
        }
        if ( !v94 )
        {
LABEL_178:
          if ( v33 < 0 )
            goto LABEL_179;
          goto LABEL_106;
        }
        if ( v33 < 0 )
          goto LABEL_179;
        v51 = -1LL;
        do
          ++v51;
        while ( v97[v51] );
        v52 = v51 + 1;
        v6 = 0LL;
        if ( v51 + 1 < v51 )
        {
          v33 = -2147024362;
        }
        else
        {
          if ( !is_mul_ok(v52, 2uLL) )
          {
            v33 = -2147024362;
            goto LABEL_105;
          }
          v53 = (char *)CoTaskMemAlloc(2 * v52);
          v6 = v53;
          if ( v53 )
          {
            v33 = 0;
            if ( v52 > 0x7FFFFFFF )
            {
              if ( v51 == -1LL )
                goto LABEL_105;
            }
            else
            {
              if ( v51 < 0x7FFFFFFF )
              {
                v54 = (char *)((char *)v97 - v53);
                v55 = v51 + 1;
                v56 = v53;
                v57 = 0;
                v58 = 0LL;
                while ( v55 != 1 )
                {
                  v59 = *(_WORD *)&v54[(_QWORD)v56];
                  if ( !v59 )
                    break;
                  *(_WORD *)v56 = v59;
                  ++v58;
                  v56 += 2;
                  if ( !--v55 )
                    goto LABEL_167;
                }
                if ( v55 )
                  goto LABEL_103;
LABEL_167:
                v56 -= 2;
                v57 = -2147024774;
                --v58;
LABEL_103:
                v60 = v52 - v58;
                *(_WORD *)v56 = 0;
                if ( v57 >= 0 && v60 > 1 && 2 * v60 > 2 )
                  memset_0(&v6[2 * v58 + 2], 0, 2 * v60 - 2);
LABEL_105:
                if ( v33 >= 0 )
                {
LABEL_106:
                  v61 = 386LL * v2;
                  v62 = (char *)v5 + v61 + 282;
                  if ( v6 )
                  {
                    v63 = 65LL;
                    v64 = v6 - v62;
                    while ( v63 != -2147483581 )
                    {
                      v65 = *(_WORD *)&v62[v64];
                      if ( !v65 )
                        break;
                      *(_WORD *)v62 = v65;
                      v62 += 2;
                      if ( !--v63 )
                      {
                        v62 -= 2;
                        break;
                      }
                    }
                  }
                  v66 = v80;
                  *(_WORD *)v62 = 0;
                  if ( pv )
                  {
                    CoTaskMemFree(pv);
                    pv = 0LL;
                  }
                  v88 = -1LL;
                  v89 = -1LL;
                  v67 = *(__int64 (__fastcall **)(CImmersiveApp *, int, unsigned __int16 **))(*(_QWORD *)v66 + 120LL);
                  if ( v67 == CImmersiveApp::GetPackageId )
                    PackageId = CImmersiveApp::GetPackageId(v66, 1, (unsigned __int16 **)&pv);
                  else
                    PackageId = v67(v66, 1, (unsigned __int16 **)&pv);
                  v3 = PackageId;
                  if ( PackageId >= 0 )
                  {
                    v69 = pv;
                    if ( pv )
                    {
                      v70 = 128LL;
                      v71 = (_WORD *)((char *)v5 + v61 + 26);
                      while ( v70 != -2147483518 && *v69 )
                      {
                        *v71++ = *v69++;
                        if ( !--v70 )
                        {
                          --v71;
                          break;
                        }
                      }
                      *v71 = 0;
LABEL_124:
                      v12 = v84;
                      ++v2;
                      v18 = v85;
                      goto LABEL_125;
                    }
                  }
LABEL_179:
                  count = 1;
                  bufferLength = 128;
                  PackagesByPackageFamily = FindPackagesByPackageFamily(
                                              (PCWSTR)v4,
                                              0x10u,
                                              &count,
                                              &packageFullNames,
                                              &bufferLength,
                                              buffer,
                                              0LL);
                  v3 = PackagesByPackageFamily;
                  if ( PackagesByPackageFamily > 0 )
                    v3 = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
                  if ( v3 < 0 || count )
                  {
                    if ( count < 2 )
                    {
                      if ( v3 >= 0 )
                      {
                        v76 = 128LL;
                        v77 = (char *)v5 + 386 * v2 + 26;
                        v78 = (char *)((char *)buffer - v77);
                        while ( v76 != -2147483518 )
                        {
                          v79 = *(_WORD *)&v78[(_QWORD)v77];
                          if ( !v79 )
                            break;
                          *(_WORD *)v77 = v79;
                          v77 += 2;
                          if ( !--v76 )
                          {
                            v77 -= 2;
                            break;
                          }
                        }
                        *(_WORD *)v77 = 0;
                      }
                    }
                    else
                    {
                      v3 = -2147221165;
                    }
                  }
                  else
                  {
                    v3 = -2147023728;
                  }
                  goto LABEL_124;
                }
                goto LABEL_176;
              }
              if ( v51 == -1LL )
                goto LABEL_105;
            }
            *(_WORD *)v53 = 0;
            goto LABEL_105;
          }
          v33 = -2147024882;
        }
LABEL_176:
        if ( v94 )
        {
          CoTaskMemFree(v4);
          v4 = 0LL;
        }
        goto LABEL_178;
      }
LABEL_128:
      if ( v3 >= 0 )
      {
        *((_BYTE *)v5 + 24) = v2;
        if ( v2 != v12 )
          v86 = 386 * v2 + 26;
        PfRpcSendCommand(v5, &v86);
      }
LABEL_132:
      if ( v5 )
        operator delete(v5);
    }
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v88 = 0LL;
  v89 = 0LL;
  if ( v4 )
    CoTaskMemFree(v4);
  if ( v90 )
  {
    CoTaskMemFree(v90);
    v90 = 0LL;
  }
  v91 = 0LL;
  v92 = 0LL;
  if ( v6 )
    CoTaskMemFree(v6);
  v73 = v82;
  if ( v82 )
  {
    v82 = 0LL;
    v74 = *(void (**)(void))(*(_QWORD *)v73 + 16LL);
    if ( (char *)v74 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v73);
    else
      v74();
  }
}
