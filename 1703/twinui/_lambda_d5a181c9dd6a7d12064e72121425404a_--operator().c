/*
 * XREFs of _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x180033180
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a__&___ptr64_::Run @ 0x180033170 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a__-___ptr64.c)
 * Callees:
 *     PfRpcSendCommand @ 0x180033934 (PfRpcSendCommand.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall lambda_d5a181c9dd6a7d12064e72121425404a_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r13d
  signed int v3; // esi
  char *v4; // r12
  _QWORD *v5; // r14
  char *v6; // r15
  unsigned int v7; // ebx
  unsigned int v8; // edi
  __int64 v9; // rcx
  unsigned int pszStringData; // ebx
  __int64 v11; // rbx
  wchar_t *v12; // rax
  int v13; // r10d
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  wchar_t v16; // cx
  __int64 v17; // rcx
  __int64 v18; // rcx
  wchar_t *v19; // rax
  wchar_t *v20; // r9
  int v21; // r10d
  __int64 v22; // rdx
  _WORD *v23; // rcx
  __int16 v24; // ax
  __int64 v25; // rdx
  signed __int64 v26; // r9
  _WORD *v27; // rcx
  int v28; // r10d
  __int16 v29; // ax
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rdi
  char *v32; // rax
  int v33; // esi
  char *v34; // r8
  unsigned __int64 v35; // rcx
  char *v36; // rdx
  int v37; // r10d
  __int64 v38; // r9
  __int16 v39; // ax
  unsigned __int64 v40; // rdi
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // rdi
  char *v43; // rax
  int v44; // esi
  char *v45; // r8
  unsigned __int64 v46; // rcx
  char *v47; // rdx
  int v48; // r10d
  __int64 v49; // r9
  __int16 v50; // ax
  unsigned __int64 v51; // rdi
  __int64 v52; // rdi
  char *v53; // rcx
  __int64 v54; // rdx
  signed __int64 v55; // r8
  __int16 v56; // ax
  __int64 v57; // rbx
  _WORD *cchStringData; // rcx
  __int64 v59; // rdx
  _WORD *v60; // r8
  LONG PackagesByPackageFamily; // eax
  __int64 v62; // rcx
  char *v63; // rdx
  char *v64; // r8
  __int16 v65; // ax
  char *v66; // rax
  __int64 cApps; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spAppArray; // [rsp+50h] [rbp-B8h] BYREF
  __int64 dwCount; // [rsp+58h] [rbp-B0h] OVERLAPPED BYREF
  UINT32 count; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int ccbForegroundNotifyCmdSize; // [rsp+64h] [rbp-A4h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+68h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAumid; // [rsp+80h] [rbp-88h] BYREF
  __int64 cchBufferSize; // [rsp+98h] [rbp-70h]
  wchar_t *pszPackageFullName; // [rsp+A0h] [rbp-68h] BYREF
  PWSTR packageFullNames; // [rsp+A8h] [rbp-60h] BYREF
  _WORD v77[72]; // [rsp+B8h] [rbp-50h] BYREF
  _WORD v78[72]; // [rsp+148h] [rbp+40h] BYREF
  wchar_t Str[132]; // [rsp+1D8h] [rbp+D0h] BYREF
  WCHAR szBuffer[132]; // [rsp+2E0h] [rbp+1D8h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = 0;
  v4 = 0LL;
  dwCount = 0LL;
  v5 = 0LL;
  cchBufferSize = 0LL;
  spszPackageFullName._cchStringData = 0LL;
  spszPackageFullName._cchStringDataCapacity = 0LL;
  memset(&spszAumid, 0, sizeof(spszAumid));
  v6 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 24LL))(v1, &dwCount) >= 0
    && (*(int (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IImmersiveApplicationArray> *))(*(_QWORD *)dwCount + 24LL))(
         dwCount,
         &spAppArray) >= 0 )
  {
    v7 = 0;
    v8 = 0;
    ccbForegroundNotifyCmdSize = 0;
    if ( LODWORD(spAppArray.ptr_) )
    {
      while ( v3 >= 0 )
      {
        cApps = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)dwCount + 32LL))(
               dwCount,
               v7,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &cApps);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)cApps + 168LL))(
                 cApps,
                 (char *)&spAppArray.ptr_ + 4);
          if ( v3 >= 0 )
          {
            if ( HIDWORD(spAppArray.ptr_) )
              ccbForegroundNotifyCmdSize = ++v8;
          }
        }
        v9 = cApps;
        if ( cApps )
        {
          cApps = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        if ( ++v7 >= LODWORD(spAppArray.ptr_) )
        {
          if ( v3 < 0 )
            break;
          goto LABEL_13;
        }
      }
    }
    else
    {
LABEL_13:
      HIDWORD(spszPackageFullName._pszStringData) = 386 * v8 + 26;
      v5 = operator new[](HIDWORD(spszPackageFullName._pszStringData), &std::nothrow);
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
    pszStringData = 0;
    LODWORD(spszPackageFullName._pszStringData) = 0;
    if ( LODWORD(spAppArray.ptr_) )
    {
      while ( 1 )
      {
        if ( v2 >= v8 )
          goto LABEL_38;
        if ( v3 < 0 )
          goto LABEL_42;
        cApps = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)dwCount + 32LL))(
               dwCount,
               pszStringData,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &cApps);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)cApps + 168LL))(
                 cApps,
                 (char *)&spAppArray.ptr_ + 4);
          if ( v3 >= 0 )
          {
            if ( HIDWORD(spAppArray.ptr_) )
              break;
          }
        }
LABEL_35:
        v17 = cApps;
        if ( cApps )
        {
          cApps = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        LODWORD(spszPackageFullName._pszStringData) = ++pszStringData;
        if ( pszStringData >= LODWORD(spAppArray.ptr_) )
          goto LABEL_38;
      }
      v11 = cApps;
      if ( spszAumid._cchStringData )
      {
        CoTaskMemFree((LPVOID)spszAumid._cchStringData);
        spszAumid._cchStringData = 0LL;
      }
      spszAumid._cchStringDataCapacity = -1LL;
      cchBufferSize = -1LL;
      if ( (*(int (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &spszAumid._cchStringData) < 0 )
        goto LABEL_138;
      if ( v6 )
        CoTaskMemFree(v6);
      if ( v4 )
        CoTaskMemFree(v4);
      v12 = Str;
      v4 = 0LL;
      v77[0] = 0;
      v6 = 0LL;
      v78[0] = 0;
      v13 = 0;
      v14 = spszAumid._cchStringData - (_QWORD)Str;
      v15 = 130LL;
      while ( v15 != -2147483516 )
      {
        v16 = *(wchar_t *)((char *)v12 + v14);
        if ( !v16 )
          break;
        *v12++ = v16;
        if ( !--v15 )
        {
          --v12;
          v13 = -2147024774;
          break;
        }
      }
      *v12 = 0;
      if ( v13 < 0 )
      {
        v28 = -2147024809;
      }
      else
      {
        v19 = wcsrchr(Str, 0x21u);
        if ( Str[0] != 33 && v19 && (v20 = v19 + 1, v19[1]) )
        {
          *v19 = 0;
          v21 = 0;
          v22 = 65LL;
          v23 = v77;
          while ( v22 != -2147483581 )
          {
            v24 = v23[144];
            if ( !v24 )
              break;
            *v23++ = v24;
            if ( !--v22 )
            {
              --v23;
              v21 = -2147024774;
              break;
            }
          }
          *v23 = 0;
          if ( v21 < 0 )
            goto LABEL_138;
          v25 = 65LL;
          v26 = (char *)v20 - (char *)v78;
          v27 = v78;
          v28 = 0;
          while ( v25 != -2147483581 )
          {
            v29 = *(_WORD *)((char *)v27 + v26);
            if ( !v29 )
              break;
            *v27++ = v29;
            if ( !--v25 )
            {
              --v27;
              v28 = -2147024774;
              break;
            }
          }
          *v27 = 0;
        }
        else
        {
          v28 = -2147024809;
        }
      }
      if ( v28 < 0 )
        goto LABEL_138;
      v30 = -1LL;
      do
        ++v30;
      while ( v77[v30] );
      v31 = v30 + 1;
      v4 = 0LL;
      if ( v30 + 1 >= v30 && is_mul_ok(v31, 2uLL) )
      {
        v32 = (char *)CoTaskMemAlloc(2 * v31);
        v4 = v32;
        if ( v32 )
        {
          v33 = 0;
          if ( v31 > 0x7FFFFFFF || v30 >= 0x7FFFFFFF )
          {
            if ( v30 != -1LL )
              *(_WORD *)v32 = 0;
          }
          else
          {
            v34 = (char *)((char *)v77 - v32);
            v35 = v30 + 1;
            v36 = v32;
            v37 = 0;
            v38 = 0LL;
            while ( v35 != 1 )
            {
              v39 = *(_WORD *)&v34[(_QWORD)v36];
              if ( !v39 )
                break;
              *(_WORD *)v36 = v39;
              ++v38;
              v36 += 2;
              if ( !--v35 )
                goto LABEL_122;
            }
            if ( v35 )
              goto LABEL_85;
LABEL_122:
            v36 -= 2;
            v37 = -2147024774;
            --v38;
LABEL_85:
            v40 = v31 - v38;
            *(_WORD *)v36 = 0;
            if ( v37 >= 0 && v40 > 1 && 2 * v40 > 2 )
              memset_0(&v4[2 * v38 + 2], 0, 2 * v40 - 2);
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
      if ( v33 < 0 )
      {
LABEL_138:
        count = 1;
        LODWORD(pszPackageFullName) = 128;
        PackagesByPackageFamily = FindPackagesByPackageFamily(
                                    (PCWSTR)v4,
                                    0x10u,
                                    &count,
                                    &packageFullNames,
                                    (UINT32 *)&pszPackageFullName,
                                    &szBuffer[4],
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
              v62 = 128LL;
              v63 = (char *)v5 + 386 * v2 + 26;
              v64 = (char *)((char *)&szBuffer[4] - v63);
              do
              {
                if ( v62 == -2147483518 )
                  break;
                v65 = *(_WORD *)&v64[(_QWORD)v63];
                if ( !v65 )
                  break;
                *(_WORD *)v63 = v65;
                v63 += 2;
                --v62;
              }
              while ( v62 );
              v66 = v63 - 2;
              if ( v62 )
                v66 = v63;
              *(_WORD *)v66 = 0;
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
LABEL_34:
        v8 = ccbForegroundNotifyCmdSize;
        ++v2;
        pszStringData = (unsigned int)spszPackageFullName._pszStringData;
        goto LABEL_35;
      }
      v41 = -1LL;
      do
        ++v41;
      while ( v78[v41] );
      v42 = v41 + 1;
      v6 = 0LL;
      if ( v41 + 1 < v41 )
      {
LABEL_137:
        CoTaskMemFree(v4);
        v4 = 0LL;
        goto LABEL_138;
      }
      if ( !is_mul_ok(v42, 2uLL) )
      {
        v44 = -2147024362;
        goto LABEL_103;
      }
      v43 = (char *)CoTaskMemAlloc(2 * v42);
      v6 = v43;
      if ( !v43 )
        goto LABEL_137;
      v44 = 0;
      if ( v42 > 0x7FFFFFFF )
      {
        if ( v41 == -1LL )
          goto LABEL_103;
      }
      else
      {
        if ( v41 < 0x7FFFFFFF )
        {
          v45 = (char *)((char *)v78 - v43);
          v46 = v41 + 1;
          v47 = v43;
          v48 = 0;
          v49 = 0LL;
          while ( v46 != 1 )
          {
            v50 = *(_WORD *)&v45[(_QWORD)v47];
            if ( !v50 )
              break;
            *(_WORD *)v47 = v50;
            ++v49;
            v47 += 2;
            if ( !--v46 )
              goto LABEL_130;
          }
          if ( v46 )
            goto LABEL_101;
LABEL_130:
          v47 -= 2;
          v48 = -2147024774;
          --v49;
LABEL_101:
          v51 = v42 - v49;
          *(_WORD *)v47 = 0;
          if ( v48 >= 0 && v51 > 1 && 2 * v51 > 2 )
            memset_0(&v6[2 * v49 + 2], 0, 2 * v51 - 2);
LABEL_103:
          if ( v44 >= 0 )
          {
            v52 = 386LL * v2;
            v53 = (char *)v5 + v52 + 282;
            if ( v6 )
            {
              v54 = 65LL;
              v55 = v6 - v53;
              while ( v54 != -2147483581 )
              {
                v56 = *(_WORD *)&v53[v55];
                if ( !v56 )
                  break;
                *(_WORD *)v53 = v56;
                v53 += 2;
                if ( !--v54 )
                {
                  v53 -= 2;
                  break;
                }
              }
            }
            v57 = cApps;
            *(_WORD *)v53 = 0;
            if ( spszPackageFullName._cchStringData )
            {
              CoTaskMemFree((LPVOID)spszPackageFullName._cchStringData);
              spszPackageFullName._cchStringData = 0LL;
            }
            spszPackageFullName._cchStringDataCapacity = -1LL;
            spszAumid._pszStringData = (wchar_t *)-1LL;
            v3 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64 *))(*(_QWORD *)v57 + 120LL))(
                   v57,
                   1LL,
                   &spszPackageFullName._cchStringData);
            if ( v3 >= 0 )
            {
              cchStringData = (_WORD *)spszPackageFullName._cchStringData;
              if ( spszPackageFullName._cchStringData )
              {
                v59 = 128LL;
                v60 = (_WORD *)((char *)v5 + v52 + 26);
                while ( v59 != -2147483518 && *cchStringData )
                {
                  *v60++ = *cchStringData++;
                  if ( !--v59 )
                  {
                    --v60;
                    break;
                  }
                }
                *v60 = 0;
                goto LABEL_34;
              }
            }
            goto LABEL_138;
          }
          goto LABEL_137;
        }
        if ( v41 == -1LL )
          goto LABEL_103;
      }
      *(_WORD *)v43 = 0;
      goto LABEL_103;
    }
LABEL_38:
    if ( v3 >= 0 )
    {
      *((_BYTE *)v5 + 24) = v2;
      if ( v2 != v8 )
        HIDWORD(spszPackageFullName._pszStringData) = 386 * v2 + 26;
      PfRpcSendCommand(v5, (unsigned int *)&spszPackageFullName._pszStringData + 1);
    }
LABEL_42:
    if ( v5 )
      operator delete(v5);
  }
  if ( spszPackageFullName._cchStringData )
  {
    CoTaskMemFree((LPVOID)spszPackageFullName._cchStringData);
    spszPackageFullName._cchStringData = 0LL;
  }
  spszPackageFullName._cchStringDataCapacity = 0LL;
  spszAumid._pszStringData = 0LL;
  if ( v4 )
    CoTaskMemFree(v4);
  if ( spszAumid._cchStringData )
  {
    CoTaskMemFree((LPVOID)spszAumid._cchStringData);
    spszAumid._cchStringData = 0LL;
  }
  spszAumid._cchStringDataCapacity = 0LL;
  cchBufferSize = 0LL;
  if ( v6 )
    CoTaskMemFree(v6);
  v18 = dwCount;
  if ( dwCount )
  {
    dwCount = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
}
