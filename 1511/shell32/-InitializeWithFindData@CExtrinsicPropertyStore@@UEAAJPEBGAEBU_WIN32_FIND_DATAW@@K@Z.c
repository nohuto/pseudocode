/*
 * XREFs of ?InitializeWithFindData@CExtrinsicPropertyStore@@UEAAJPEBGAEBU_WIN32_FIND_DATAW@@K@Z @ 0x1800F33D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::InitializeWithFindData(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3,
        int a4)
{
  RTL_SRWLOCK *v4; // rdi
  int v8; // r14d
  unsigned __int64 v9; // rax
  unsigned __int16 *v10; // r12
  WCHAR *v11; // rsi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r12
  unsigned __int16 *v14; // rdi
  unsigned __int16 *v15; // rax
  int v16; // r11d
  __int64 v17; // r9
  unsigned __int64 v18; // rcx
  unsigned __int16 *v19; // r10
  char *v20; // r8
  unsigned __int64 v21; // rax
  WCHAR *v22; // r9
  PVOID Ptr; // r14
  int (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v25; // rdi
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // rdi
  unsigned __int16 *v27; // rbx
  __int64 v28; // rdi
  __int64 v29; // rax
  FILETIME ftLastWriteTime; // rcx
  int v31; // eax
  DWORD dwFileAttributes; // ecx
  PVOID v33; // rcx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // r13
  char v36; // r12
  unsigned __int64 v37; // rdi
  unsigned __int16 *v38; // rax
  unsigned __int64 v39; // rdx
  unsigned __int16 *v40; // r10
  char *v41; // r9
  int v42; // r11d
  __int64 v43; // r8
  unsigned __int64 v44; // rax
  WCHAR *v45; // rax
  WCHAR *v46; // rbx
  PVOID v47; // rcx
  PVOID v48; // rcx
  __int64 v49; // rdi
  __int64 v50; // rdi
  unsigned __int16 v52; // ax
  unsigned __int16 v53; // ax
  char v54; // [rsp+48h] [rbp-39h]
  unsigned __int16 *v55; // [rsp+50h] [rbp-31h]
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-21h]
  __int64 v58; // [rsp+68h] [rbp-19h] BYREF
  __int64 v59; // [rsp+70h] [rbp-11h] BYREF
  LPVOID pv[3]; // [rsp+78h] [rbp-9h] BYREF
  WCHAR String2[8]; // [rsp+90h] [rbp+Fh] BYREF

  v4 = this + 7;
  SRWLock = this + 7;
  AcquireSRWLockExclusive(this + 7);
  if ( this[15].Ptr )
  {
    v8 = -2147023649;
    goto LABEL_92;
  }
  if ( (a3->dwFileAttributes & 0x400) != 0 && a3->dwReserved0 != -2147483627 )
  {
    v8 = -2147024846;
    goto LABEL_92;
  }
  memset(pv, 0, sizeof(pv));
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         pv,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v8 < 0 )
  {
    v11 = (WCHAR *)pv[0];
  }
  else
  {
    v9 = -1LL;
    v10 = 0LL;
    v55 = 0LL;
    v11 = (WCHAR *)pv[0];
    do
      ++v9;
    while ( *((_WORD *)pv[0] + v9) );
    v12 = v9 + 14;
    if ( v9 + 14 >= v9 )
    {
      v8 = 0;
      wcscpy(String2, L"\\\\?\\");
      if ( v12 <= 0x103 || CompareStringOrdinal((LPCWCH)pv[0], 4, String2, 4, 1) == 2 )
      {
        v54 = 0;
      }
      else
      {
        v54 = 1;
        if ( v12 + 4 < v12 )
        {
          v12 = -1LL;
          v8 = -2147024362;
        }
        else
        {
          v12 += 4LL;
        }
      }
      if ( v8 < 0 )
      {
LABEL_87:
        if ( v10 )
          CoTaskMemFree(v10);
        v4 = SRWLock;
        goto LABEL_90;
      }
      v13 = v12 + 1;
      if ( v12 + 1 < v12 )
      {
        v8 = -2147024362;
        goto LABEL_118;
      }
      v14 = 0LL;
      if ( is_mul_ok(v13, 2uLL) )
      {
        v15 = (unsigned __int16 *)CoTaskMemAlloc(2 * v13);
        v14 = v15;
        if ( !v15 )
        {
          v8 = -2147024882;
          goto LABEL_118;
        }
        v8 = 0;
        if ( v13 > 0x7FFFFFFF )
        {
          if ( v12 != -1LL )
            *v15 = 0;
        }
        else if ( v12 >= 0x7FFFFFFF )
        {
          if ( v12 != -1LL )
            *v15 = 0;
        }
        else
        {
          v16 = 0;
          v17 = 0LL;
          v18 = v12 + 1;
          v19 = v15;
          v20 = (char *)((char *)&pvParam - (char *)v15);
          while ( v18 != v13 )
          {
            v52 = *(unsigned __int16 *)((char *)v19 + (_QWORD)v20);
            if ( !v52 )
              break;
            *v19 = v52;
            ++v17;
            ++v19;
            if ( !--v18 )
              goto LABEL_109;
          }
          if ( v18 )
            goto LABEL_18;
LABEL_109:
          --v19;
          v16 = -2147024774;
          --v17;
LABEL_18:
          v21 = v13 - v17;
          *v19 = 0;
          if ( v16 >= 0 && v21 > 1 && 2 * v21 > 2 )
            memset_0(&v14[v17 + 1], 0, 2 * v21 - 2);
        }
      }
      else
      {
        v8 = -2147024362;
      }
      if ( v8 >= 0 )
      {
        if ( v54 )
          v22 = String2;
        else
          v22 = (WCHAR *)&pvParam;
        v8 = StringCchPrintfW(v14, v12 + 1, L"%s%s:%s", v22, v11, L"ms-properties");
        if ( v8 < 0 )
        {
          v10 = 0LL;
        }
        else
        {
          v10 = v14;
          v55 = v14;
          v14 = 0LL;
        }
        CoTaskMemFree(v14);
        goto LABEL_28;
      }
LABEL_118:
      v10 = 0LL;
LABEL_28:
      if ( v8 < 0 )
        goto LABEL_87;
      if ( !this[15].Ptr )
      {
        Ptr = this[15].Ptr;
        if ( Ptr )
        {
          this[15].Ptr = 0LL;
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
        }
        v8 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &this[15].Ptr);
        if ( v8 >= 0 )
        {
          v24 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))this[15].Ptr;
          v58 = 0LL;
          if ( (**v24)(v24, &GUID_8e6433f3_db66_457e_a54c_351e9a83f7c5, &v58) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v58 + 24LL))(v58, 2LL);
          v25 = v58;
          if ( v58 )
          {
            v58 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          }
        }
        if ( v8 < 0 )
          goto LABEL_87;
      }
      v26 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this[15].Ptr;
      v59 = 0LL;
      v8 = (**v26)(v26, &GUID_00000109_0000_0000_c000_000000000046, &v59);
      if ( v8 < 0 )
        goto LABEL_85;
      v27 = 0LL;
      v58 = 0LL;
      v8 = SHManagedCreateStreamOnFile(v10, 32LL, 0x200000LL, 0LL, 0LL, 0, &v58);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v59 + 40LL))(v59, v58);
        v27 = 0LL;
      }
      if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024894 )
      {
LABEL_83:
        v49 = v58;
        if ( v58 )
        {
          v58 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
        }
LABEL_85:
        v50 = v59;
        if ( v59 )
        {
          v59 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
        }
        goto LABEL_87;
      }
      v28 = v58;
      if ( v58 )
      {
        v58 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        v27 = 0LL;
      }
      LOWORD(this[20].Ptr) = 0;
      LODWORD(this[21].Ptr) = a3->dwFileAttributes;
      if ( (a3->dwFileAttributes & 0x10) != 0 )
      {
        v29 = -1LL;
      }
      else
      {
        *(_DWORD *)String2 = a3->nFileSizeLow;
        *(_DWORD *)&String2[2] = a3->nFileSizeHigh;
        v29 = *(_QWORD *)String2;
      }
      this[16].Ptr = (PVOID)a3->ftCreationTime;
      ftLastWriteTime = a3->ftLastWriteTime;
      this[18].Ptr = (PVOID)v29;
      this[17].Ptr = (PVOID)ftLastWriteTime;
      LODWORD(this[19].Ptr) = a3->dwFileAttributes;
      v31 = 0;
      dwFileAttributes = a3->dwFileAttributes;
      if ( (a3->dwFileAttributes & 0x400) != 0 && a3->dwReserved0 == -2147483627 )
      {
        if ( (dwFileAttributes & 0x200) != 0 )
        {
LABEL_49:
          if ( (dwFileAttributes & 0x1000) == 0 )
            v31 |= 1u;
          HIDWORD(this[20].Ptr) = v31;
          LODWORD(this[26].Ptr) = 0;
          v33 = this[22].Ptr;
          if ( v33 )
          {
            CoTaskMemFree(v33);
            this[22].Ptr = 0LL;
          }
          this[23].Ptr = (PVOID)-1LL;
          v34 = -1LL;
          this[24].Ptr = (PVOID)-1LL;
          this[22].Ptr = 0LL;
          do
            ++v34;
          while ( v11[v34] );
          v35 = v34 + 13;
          if ( v34 + 13 < v34 )
          {
            v8 = -2147024362;
            goto LABEL_83;
          }
          v8 = 0;
          wcscpy(String2, L"\\\\?\\");
          if ( v35 <= 0x103 || CompareStringOrdinal(v11, 4, String2, 4, 1) == 2 )
          {
            v36 = 0;
          }
          else
          {
            v36 = 1;
            if ( v35 + 4 < v35 )
            {
              v35 = -1LL;
              v8 = -2147024362;
            }
            else
            {
              v35 += 4LL;
            }
          }
          if ( v8 < 0 )
            goto LABEL_136;
          v37 = v35 + 1;
          if ( v35 + 1 < v35 )
          {
            v8 = -2147024362;
          }
          else
          {
            if ( is_mul_ok(v37, 2uLL) )
            {
              v38 = (unsigned __int16 *)CoTaskMemAlloc(2 * v37);
              v27 = v38;
              if ( !v38 )
              {
                v8 = -2147024882;
                goto LABEL_77;
              }
              v8 = 0;
              if ( v37 > 0x7FFFFFFF || v35 >= 0x7FFFFFFF )
              {
                if ( v35 != -1LL )
                  *v38 = 0;
              }
              else
              {
                v39 = v35 + 1;
                v40 = v38;
                v41 = (char *)((char *)&pvParam - (char *)v38);
                v42 = 0;
                v43 = 0LL;
                while ( v39 != v37 )
                {
                  v53 = *(_WORD *)&v41[(_QWORD)v40];
                  if ( !v53 )
                    break;
                  *v40 = v53;
                  ++v43;
                  ++v40;
                  if ( !--v39 )
                    goto LABEL_129;
                }
                if ( v39 )
                  goto LABEL_67;
LABEL_129:
                --v40;
                v42 = -2147024774;
                --v43;
LABEL_67:
                *v40 = 0;
                v44 = v37 - v43;
                if ( v42 >= 0 && v44 > 1 && 2 * v44 > 2 )
                  memset_0(&v27[v43 + 1], 0, 2 * v44 - 2);
              }
            }
            else
            {
              v8 = -2147024362;
            }
            if ( v8 < 0 )
            {
LABEL_136:
              v10 = v55;
              goto LABEL_83;
            }
            if ( v36 )
              v45 = String2;
            else
              v45 = (WCHAR *)&pvParam;
            v8 = StringCchPrintfW(v27, v37, L"%s%s:%s", v45, v11, L"ms-thumbnail");
            if ( v8 >= 0 )
            {
              this[22].Ptr = v27;
              v27 = 0LL;
            }
            CoTaskMemFree(v27);
          }
LABEL_77:
          if ( v8 >= 0 )
          {
            v46 = v11;
            LODWORD(this[14].Ptr) = a4 & 0xFFFFEFFF;
            v11 = 0LL;
            v47 = this[8].Ptr;
            if ( v47 )
              CoTaskMemFree(v47);
            this[8].Ptr = v46;
            v10 = 0LL;
            this[10].Ptr = (PVOID)-1LL;
            this[9].Ptr = (PVOID)-1LL;
            v48 = this[11].Ptr;
            if ( v48 )
              CoTaskMemFree(v48);
            this[11].Ptr = v55;
            this[13].Ptr = (PVOID)-1LL;
            this[12].Ptr = (PVOID)-1LL;
            goto LABEL_83;
          }
          goto LABEL_136;
        }
      }
      else
      {
        v31 = 4;
      }
      v31 |= 2u;
      goto LABEL_49;
    }
    v8 = -2147024362;
  }
LABEL_90:
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_92:
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return (unsigned int)v8;
}
