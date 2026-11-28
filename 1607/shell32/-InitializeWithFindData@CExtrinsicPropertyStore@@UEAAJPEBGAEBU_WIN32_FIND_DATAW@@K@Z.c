/*
 * XREFs of ?InitializeWithFindData@CExtrinsicPropertyStore@@UEAAJPEBGAEBU_WIN32_FIND_DATAW@@K@Z @ 0x1800F3630
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::InitializeWithFindData(
        RTL_SRWLOCK *this,
        char *a2,
        const struct _WIN32_FIND_DATAW *a3,
        int a4)
{
  RTL_SRWLOCK *v4; // r15
  WCHAR *v8; // r13
  int StreamOnFile; // r14d
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  WCHAR *v12; // rax
  WCHAR *v13; // rax
  char *v14; // rsi
  WCHAR v15; // cx
  unsigned __int16 *v16; // r12
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rbx
  int v19; // ecx
  char v20; // r14
  WCHAR *v21; // r15
  unsigned __int64 v22; // rsi
  unsigned __int16 *v23; // rdi
  int v24; // eax
  int v25; // r11d
  __int64 v26; // r9
  unsigned __int64 v27; // rcx
  unsigned __int16 *v28; // r10
  unsigned __int64 v29; // rax
  WCHAR *v30; // r9
  RTL_SRWLOCK *v31; // rdi
  PVOID Ptr; // rcx
  int (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v34; // rcx
  __int64 (__fastcall ***v35)(_QWORD, GUID *, WCHAR *); // rcx
  __int64 v36; // rcx
  int *v37; // rdx
  __int64 v38; // rax
  void *v39; // rcx
  int v40; // eax
  int v41; // ecx
  PVOID v42; // rcx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rsi
  int v45; // ecx
  char v46; // r14
  unsigned __int64 v47; // rdi
  unsigned __int16 *v48; // rbx
  __int64 v49; // r8
  int v50; // eax
  unsigned __int64 v51; // rdx
  unsigned __int16 *v52; // r10
  int v53; // r11d
  unsigned __int64 v54; // rax
  int v55; // eax
  WCHAR *v56; // rbx
  PVOID v57; // rcx
  unsigned __int16 *v58; // rbx
  PVOID v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  unsigned __int16 v63; // ax
  unsigned __int16 v64; // ax
  int v65; // [rsp+48h] [rbp-49h]
  int v66; // [rsp+48h] [rbp-49h]
  __int64 v67; // [rsp+48h] [rbp-49h]
  int v68; // [rsp+48h] [rbp-49h]
  int v69; // [rsp+48h] [rbp-49h]
  RTL_SRWLOCK *v72; // [rsp+60h] [rbp-31h]
  __int64 v73; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v74[3]; // [rsp+70h] [rbp-21h] BYREF
  WCHAR String2[8]; // [rsp+88h] [rbp-9h] BYREF
  WCHAR v76[8]; // [rsp+98h] [rbp+7h] BYREF

  v4 = this + 7;
  *(_QWORD *)v76 = a3;
  v72 = this + 7;
  AcquireSRWLockExclusive(this + 7);
  if ( this[15].Ptr )
  {
    StreamOnFile = -2147023649;
    goto LABEL_110;
  }
  if ( (a3->dwFileAttributes & 0x400) != 0 && a3->dwReserved0 != -2147483627 )
  {
    StreamOnFile = -2147024846;
    goto LABEL_110;
  }
  v8 = 0LL;
  memset(v74, 0, sizeof(v74));
  StreamOnFile = 0;
  if ( a2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&a2[2 * v10] );
    v11 = v10 + 1;
    if ( v10 + 1 >= v10 && is_mul_ok(v11, 2uLL) )
    {
      v12 = (WCHAR *)CoTaskMemAlloc(2 * v11);
      if ( v12 )
      {
        v8 = v12;
        *v12 = 0;
      }
      else
      {
        StreamOnFile = -2147024882;
      }
      if ( StreamOnFile >= 0 )
      {
        if ( v10 > 0x7FFFFFFE )
        {
          if ( v10 != -1LL )
            *v8 = 0;
        }
        else
        {
          v13 = v8;
          v14 = (char *)(a2 - (char *)v8);
          while ( v11 != 1 )
          {
            v15 = *(_WORD *)&v14[(_QWORD)v13];
            if ( !v15 )
              break;
            *v13++ = v15;
            if ( !--v11 )
              goto LABEL_122;
          }
          if ( v11 )
            goto LABEL_18;
LABEL_122:
          --v13;
LABEL_18:
          *v13 = 0;
        }
      }
    }
    else
    {
      StreamOnFile = -2147024362;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v74);
    v8 = (WCHAR *)v74[0];
  }
  if ( StreamOnFile >= 0 )
  {
    v16 = 0LL;
    v17 = -1LL;
    do
      ++v17;
    while ( v8[v17] );
    v18 = v17 + 14;
    if ( v17 + 14 >= v17 )
    {
      v19 = 0;
      v65 = 0;
      wcscpy(String2, L"\\\\?\\");
      if ( v18 > 0x103 )
      {
        if ( CompareStringOrdinal(v8, 4, String2, 4, 1) != 2 )
        {
          v20 = 1;
          if ( v18 + 4 < v18 )
          {
            v19 = -2147024362;
            v18 = -1LL;
            v65 = -2147024362;
          }
          else
          {
            v19 = 0;
            v18 += 4LL;
            v65 = 0;
          }
LABEL_25:
          v21 = (WCHAR *)&pszPath;
          if ( v19 < 0 )
          {
            StreamOnFile = v65;
            goto LABEL_45;
          }
          v22 = v18 + 1;
          if ( v18 + 1 < v18 )
          {
            StreamOnFile = -2147024362;
          }
          else
          {
            v23 = 0LL;
            if ( is_mul_ok(v22, 2uLL) )
            {
              v23 = (unsigned __int16 *)CoTaskMemAlloc(2 * v22);
              if ( !v23 )
              {
                StreamOnFile = -2147024882;
                goto LABEL_45;
              }
              v66 = 0;
              v24 = 0;
              if ( v22 > 0x7FFFFFFF || v18 >= 0x7FFFFFFF )
              {
                if ( v18 != -1LL )
                  *v23 = 0;
              }
              else
              {
                v25 = 0;
                v26 = 0LL;
                v27 = v18 + 1;
                v28 = v23;
                while ( v27 != v22 )
                {
                  v63 = *(unsigned __int16 *)((char *)v28 + (char *)&pszPath - (char *)v23);
                  if ( !v63 )
                    break;
                  *v28 = v63;
                  ++v26;
                  ++v28;
                  if ( !--v27 )
                    goto LABEL_136;
                }
                if ( v27 )
                  goto LABEL_34;
LABEL_136:
                --v28;
                v25 = -2147024774;
                --v26;
LABEL_34:
                *v28 = 0;
                v29 = v22 - v26;
                if ( v25 >= 0 && v29 > 1 && 2 * v29 > 2 )
                  memset_0(&v23[v26 + 1], 0, 2 * v29 - 2);
                v24 = 0;
              }
            }
            else
            {
              v24 = -2147024362;
              v66 = -2147024362;
            }
            if ( v24 < 0 )
            {
              StreamOnFile = v66;
            }
            else
            {
              if ( v20 )
                v30 = String2;
              else
                v30 = (WCHAR *)&pszPath;
              StreamOnFile = StringCchPrintfW(v23, v18 + 1, L"%s%s:%s", v30, v8, L"ms-properties");
              if ( StreamOnFile >= 0 )
              {
                v16 = v23;
                v23 = 0LL;
              }
              CoTaskMemFree(v23);
            }
          }
LABEL_45:
          if ( StreamOnFile < 0 )
            goto LABEL_105;
          v31 = this;
          if ( !this[15].Ptr )
          {
            Ptr = this[15].Ptr;
            if ( Ptr )
            {
              this[15].Ptr = 0LL;
              (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
            }
            StreamOnFile = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &this[15].Ptr);
            if ( StreamOnFile >= 0 )
            {
              v33 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))this[15].Ptr;
              v73 = 0LL;
              if ( (**v33)(v33, &GUID_8e6433f3_db66_457e_a54c_351e9a83f7c5, &v73) >= 0 )
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v73 + 24LL))(v73, 2LL);
              v34 = v73;
              if ( v73 )
              {
                v73 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
              }
            }
            if ( StreamOnFile < 0 )
              goto LABEL_105;
          }
          v35 = (__int64 (__fastcall ***)(_QWORD, GUID *, WCHAR *))this[15].Ptr;
          *(_QWORD *)String2 = 0LL;
          StreamOnFile = (**v35)(v35, &GUID_00000109_0000_0000_c000_000000000046, String2);
          if ( StreamOnFile < 0 )
          {
LABEL_103:
            v61 = *(_QWORD *)String2;
            if ( *(_QWORD *)String2 )
            {
              *(_QWORD *)String2 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
            }
LABEL_105:
            if ( v16 )
              CoTaskMemFree(v16);
            v4 = v72;
            goto LABEL_108;
          }
          v73 = 0LL;
          StreamOnFile = SHManagedCreateStreamOnFile(v16, 32LL, 0x200000LL);
          if ( StreamOnFile >= 0 )
            StreamOnFile = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)String2 + 40LL))(
                             *(_QWORD *)String2,
                             v73);
          if ( (int)(StreamOnFile + 0x80000000) >= 0 && StreamOnFile != -2147024894 )
          {
LABEL_101:
            v60 = v73;
            if ( v73 )
            {
              v73 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
            }
            goto LABEL_103;
          }
          v36 = v73;
          if ( v73 )
          {
            v73 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
          }
          v37 = *(int **)v76;
          LOWORD(this[20].Ptr) = 0;
          LODWORD(this[21].Ptr) = *v37;
          if ( (*(_BYTE *)v37 & 0x10) != 0 )
          {
            v38 = -1LL;
          }
          else
          {
            LODWORD(v67) = v37[8];
            HIDWORD(v67) = v37[7];
            v38 = v67;
          }
          this[16].Ptr = *(PVOID *)(v37 + 1);
          v39 = *(void **)(v37 + 5);
          this[18].Ptr = (PVOID)v38;
          this[17].Ptr = v39;
          LODWORD(this[19].Ptr) = *v37;
          v40 = 0;
          v41 = *v37;
          if ( (*v37 & 0x400) != 0 && v37[9] == -2147483627 )
          {
            if ( (v41 & 0x200) != 0 )
            {
LABEL_66:
              if ( (v41 & 0x1000) == 0 )
                v40 |= 1u;
              HIDWORD(this[20].Ptr) = v40;
              LODWORD(this[26].Ptr) = 0;
              v42 = this[22].Ptr;
              if ( v42 )
              {
                CoTaskMemFree(v42);
                this[22].Ptr = 0LL;
              }
              this[23].Ptr = (PVOID)-1LL;
              v43 = -1LL;
              this[24].Ptr = (PVOID)-1LL;
              this[22].Ptr = 0LL;
              do
                ++v43;
              while ( v8[v43] );
              v44 = v43 + 13;
              if ( v43 + 13 < v43 )
              {
                StreamOnFile = -2147024362;
                goto LABEL_101;
              }
              v45 = 0;
              v68 = 0;
              wcscpy(v76, L"\\\\?\\");
              if ( v44 > 0x103 )
              {
                if ( CompareStringOrdinal(v8, 4, v76, 4, 1) != 2 )
                {
                  v46 = 1;
                  if ( v44 + 4 < v44 )
                  {
                    v44 = -1LL;
                    v45 = -2147024362;
                    v68 = -2147024362;
                  }
                  else
                  {
                    v44 += 4LL;
                    v45 = 0;
                    v68 = 0;
                  }
LABEL_75:
                  if ( v45 < 0 )
                  {
                    StreamOnFile = v68;
                    goto LABEL_95;
                  }
                  v47 = v44 + 1;
                  if ( v44 + 1 < v44 )
                  {
                    StreamOnFile = -2147024362;
                  }
                  else
                  {
                    v48 = 0LL;
                    if ( !is_mul_ok(v47, 2uLL) )
                    {
                      v50 = -2147024362;
                      v69 = -2147024362;
LABEL_89:
                      if ( v50 >= 0 )
                      {
                        if ( v46 )
                          v21 = v76;
                        v55 = StringCchPrintfW(v48, v47, L"%s%s:%s", v21, v8, L"ms-thumbnail");
                        v31 = this;
                        StreamOnFile = v55;
                        if ( v55 >= 0 )
                        {
                          this[22].Ptr = v48;
                          v48 = 0LL;
                        }
                        CoTaskMemFree(v48);
                        goto LABEL_95;
                      }
                      StreamOnFile = v69;
                      goto LABEL_160;
                    }
                    v48 = (unsigned __int16 *)CoTaskMemAlloc(2 * v47);
                    if ( v48 )
                    {
                      v49 = 0LL;
                      v50 = 0;
                      v69 = 0;
                      if ( v47 > 0x7FFFFFFF || v44 >= 0x7FFFFFFF )
                      {
                        if ( v44 != -1LL )
                          *v48 = 0;
                      }
                      else
                      {
                        v51 = v44 + 1;
                        v52 = v48;
                        v53 = 0;
                        while ( v51 != v47 )
                        {
                          v64 = *(unsigned __int16 *)((char *)v52 + (char *)&pszPath - (char *)v48);
                          if ( !v64 )
                            break;
                          *v52 = v64;
                          ++v49;
                          ++v52;
                          if ( !--v51 )
                            goto LABEL_153;
                        }
                        if ( v51 )
                          goto LABEL_84;
LABEL_153:
                        --v52;
                        v53 = -2147024774;
                        --v49;
LABEL_84:
                        *v52 = 0;
                        v54 = v47 - v49;
                        if ( v53 >= 0 && v54 > 1 && 2 * v54 > 2 )
                          memset_0(&v48[v49 + 1], 0, 2 * v54 - 2);
                        v50 = 0;
                      }
                      goto LABEL_89;
                    }
                    StreamOnFile = -2147024882;
                  }
LABEL_160:
                  v31 = this;
LABEL_95:
                  if ( StreamOnFile >= 0 )
                  {
                    v56 = v8;
                    v8 = 0LL;
                    LODWORD(v31[14].Ptr) = a4 & 0xFFFFEFFF;
                    v57 = v31[8].Ptr;
                    if ( v57 )
                      CoTaskMemFree(v57);
                    v31[8].Ptr = v56;
                    v58 = v16;
                    v31[10].Ptr = (PVOID)-1LL;
                    v16 = 0LL;
                    v31[9].Ptr = (PVOID)-1LL;
                    v59 = v31[11].Ptr;
                    if ( v59 )
                      CoTaskMemFree(v59);
                    v31[11].Ptr = v58;
                    v31[13].Ptr = (PVOID)-1LL;
                    v31[12].Ptr = (PVOID)-1LL;
                  }
                  goto LABEL_101;
                }
                v45 = 0;
              }
              v46 = 0;
              goto LABEL_75;
            }
          }
          else
          {
            v40 = 4;
          }
          v40 |= 2u;
          goto LABEL_66;
        }
        v19 = 0;
      }
      v20 = 0;
      goto LABEL_25;
    }
    StreamOnFile = -2147024362;
  }
LABEL_108:
  if ( v8 )
    CoTaskMemFree(v8);
LABEL_110:
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return (unsigned int)StreamOnFile;
}
