/*
 * XREFs of ?DeleteCHSHistory@@YAJXZ @ 0x1801017E8
 * Callers:
 *     ?Invoke@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014B710 (-Invoke@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180056578 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UDLImport@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801036F8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UDLImport@@@wil@@CAX_NW4ReportingKin.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x180272C98 (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 DeleteCHSHistory(void)
{
  _QWORD *v0; // rsi
  int v1; // ebx
  __int64 v2; // rax
  unsigned __int16 *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  __int64 v7; // r8
  char *v8; // rdx
  unsigned __int16 v9; // r9
  __int64 v10; // rax
  WCHAR *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  WCHAR *v14; // rax
  __int64 v15; // r8
  char *v16; // rdx
  WCHAR v17; // r9
  __int64 v18; // rax
  WCHAR *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  WCHAR *v22; // rax
  __int64 v23; // r8
  char *v24; // rdx
  WCHAR v25; // r9
  __int64 v26; // rax
  WCHAR *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  WCHAR *v30; // rax
  __int64 v31; // r8
  char *v32; // rdx
  WCHAR v33; // r9
  __int64 v34; // rax
  WCHAR *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  WCHAR *v38; // rax
  __int64 v39; // r8
  char *v40; // rdx
  WCHAR v41; // r9
  __int64 v42; // rax
  WCHAR *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rdi
  WCHAR *v46; // rax
  __int64 v47; // rdx
  char *v48; // rcx
  WCHAR v49; // r8
  PWSTR ppszPath; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD *v52; // [rsp+30h] [rbp-D8h]
  __int64 v53; // [rsp+38h] [rbp-D0h]
  size_t v54[66]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR FileName[264]; // [rsp+468h] [rbp+360h] BYREF
  WCHAR v57[264]; // [rsp+678h] [rbp+570h] BYREF
  WCHAR v58[264]; // [rsp+888h] [rbp+780h] BYREF
  WCHAR NewFileName[264]; // [rsp+A98h] [rbp+990h] BYREF

  v53 = -2LL;
  memset_0(v54, 0, 0x208uLL);
  memset_0(FileName, 0, 0x208uLL);
  memset_0(ExistingFileName, 0, 0x208uLL);
  memset_0(v57, 0, 0x208uLL);
  memset_0(v58, 0, 0x208uLL);
  memset_0(NewFileName, 0, 0x208uLL);
  ppszPath = 0LL;
  v0 = operator new(0x238uLL, (const struct std::nothrow_t *)&std::nothrow);
  v52 = v0;
  if ( v0 )
  {
    *v0 = &TaihangCore::DictUdx::`vftable';
    v0[1] = 0LL;
    v0[2] = 0LL;
    v0[3] = 0LL;
    *((_WORD *)v0 + 280) = 256;
    *((_BYTE *)v0 + 562) = 0;
    *((_WORD *)v0 + 16) = 0;
  }
  else
  {
    v0 = 0LL;
  }
  v52 = v0;
  v1 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( v1 >= 0 )
  {
    v1 = StringCchCopyW((unsigned __int16 *)v54, 0x104uLL, (size_t *)ppszPath);
    if ( v1 >= 0 )
    {
      v2 = 260LL;
      v3 = (unsigned __int16 *)v54;
      do
      {
        if ( !*v3 )
          break;
        ++v3;
        --v2;
      }
      while ( v2 );
      v1 = -2147024809;
      if ( v2 )
      {
        v1 = 0;
        v4 = 260 - v2;
      }
      else
      {
        v4 = 0LL;
      }
      if ( v1 >= 0 )
      {
        v5 = 260 - v4;
        v6 = (unsigned __int16 *)v54 + v4;
        v1 = 0;
        if ( v4 == 260 )
          goto LABEL_20;
        v7 = 2147483646LL;
        v8 = (char *)((char *)L"\\microsoft\\InputMethod\\chs\\" - (char *)v6);
        while ( v7 )
        {
          v9 = *(unsigned __int16 *)((char *)v6 + (_QWORD)v8);
          if ( !v9 )
            break;
          *v6++ = v9;
          --v7;
          if ( !--v5 )
            goto LABEL_20;
        }
        if ( !v5 )
        {
LABEL_20:
          --v6;
          v1 = -2147024774;
        }
        *v6 = 0;
        if ( v1 >= 0 )
        {
          v1 = StringCchCatW((unsigned __int16 *)FileName, 260LL, v54);
          if ( v1 >= 0 )
          {
            v1 = StringCchCatW((unsigned __int16 *)ExistingFileName, 260LL, v54);
            if ( v1 >= 0 )
            {
              v1 = StringCchCatW((unsigned __int16 *)v57, 260LL, v54);
              if ( v1 >= 0 )
              {
                v1 = StringCchCatW((unsigned __int16 *)v58, 260LL, v54);
                if ( v1 >= 0 )
                {
                  v1 = StringCchCatW((unsigned __int16 *)NewFileName, 260LL, v54);
                  if ( v1 >= 0 )
                  {
                    v10 = 260LL;
                    v11 = FileName;
                    do
                    {
                      if ( !*v11 )
                        break;
                      ++v11;
                      --v10;
                    }
                    while ( v10 );
                    v1 = -2147024809;
                    if ( v10 )
                    {
                      v1 = 0;
                      v12 = 260 - v10;
                    }
                    else
                    {
                      v12 = 0LL;
                    }
                    if ( v1 >= 0 )
                    {
                      v13 = 260 - v12;
                      v14 = &FileName[v12];
                      v1 = 0;
                      if ( v12 == 260 )
                        goto LABEL_41;
                      v15 = 2147483646LL;
                      v16 = (char *)((char *)L"ChsPinyinIH.dat" - (char *)v14);
                      while ( v15 )
                      {
                        v17 = *(WCHAR *)((char *)v14 + (_QWORD)v16);
                        if ( !v17 )
                          break;
                        *v14++ = v17;
                        --v15;
                        if ( !--v13 )
                          goto LABEL_41;
                      }
                      if ( !v13 )
                      {
LABEL_41:
                        --v14;
                        v1 = -2147024774;
                      }
                      *v14 = 0;
                      if ( v1 >= 0 )
                      {
                        v18 = 260LL;
                        v19 = ExistingFileName;
                        do
                        {
                          if ( !*v19 )
                            break;
                          ++v19;
                          --v18;
                        }
                        while ( v18 );
                        v1 = -2147024809;
                        if ( v18 )
                        {
                          v1 = 0;
                          v20 = 260 - v18;
                        }
                        else
                        {
                          v20 = 0LL;
                        }
                        if ( v1 >= 0 )
                        {
                          v21 = 260 - v20;
                          v22 = &ExistingFileName[v20];
                          v1 = 0;
                          if ( v20 == 260 )
                            goto LABEL_57;
                          v23 = 2147483646LL;
                          v24 = (char *)((char *)L"ChsPinyinUDL.dat" - (char *)v22);
                          while ( v23 )
                          {
                            v25 = *(WCHAR *)((char *)v22 + (_QWORD)v24);
                            if ( !v25 )
                              break;
                            *v22++ = v25;
                            --v23;
                            if ( !--v21 )
                              goto LABEL_57;
                          }
                          if ( !v21 )
                          {
LABEL_57:
                            --v22;
                            v1 = -2147024774;
                          }
                          *v22 = 0;
                          if ( v1 >= 0 )
                          {
                            v26 = 260LL;
                            v27 = v57;
                            do
                            {
                              if ( !*v27 )
                                break;
                              ++v27;
                              --v26;
                            }
                            while ( v26 );
                            v1 = -2147024809;
                            if ( v26 )
                            {
                              v1 = 0;
                              v28 = 260 - v26;
                            }
                            else
                            {
                              v28 = 0LL;
                            }
                            if ( v1 >= 0 )
                            {
                              v29 = 260 - v28;
                              v30 = &v57[v28];
                              v1 = 0;
                              if ( v28 == 260 )
                                goto LABEL_73;
                              v31 = 2147483646LL;
                              v32 = (char *)((char *)L"ChsPinyinUDL.dat.bak" - (char *)v30);
                              while ( v31 )
                              {
                                v33 = *(WCHAR *)((char *)v30 + (_QWORD)v32);
                                if ( !v33 )
                                  break;
                                *v30++ = v33;
                                --v31;
                                if ( !--v29 )
                                  goto LABEL_73;
                              }
                              if ( !v29 )
                              {
LABEL_73:
                                --v30;
                                v1 = -2147024774;
                              }
                              *v30 = 0;
                              if ( v1 >= 0 )
                              {
                                v34 = 260LL;
                                v35 = v58;
                                do
                                {
                                  if ( !*v35 )
                                    break;
                                  ++v35;
                                  --v34;
                                }
                                while ( v34 );
                                v1 = -2147024809;
                                if ( v34 )
                                {
                                  v1 = 0;
                                  v36 = 260 - v34;
                                }
                                else
                                {
                                  v36 = 0LL;
                                }
                                if ( v1 >= 0 )
                                {
                                  v37 = 260 - v36;
                                  v38 = &v58[v36];
                                  v1 = 0;
                                  if ( v36 == 260 )
                                    goto LABEL_89;
                                  v39 = 2147483646LL;
                                  v40 = (char *)((char *)L"ChsPinyinUDL.xml" - (char *)v38);
                                  while ( v39 )
                                  {
                                    v41 = *(WCHAR *)((char *)v38 + (_QWORD)v40);
                                    if ( !v41 )
                                      break;
                                    *v38++ = v41;
                                    --v39;
                                    if ( !--v37 )
                                      goto LABEL_89;
                                  }
                                  if ( !v37 )
                                  {
LABEL_89:
                                    --v38;
                                    v1 = -2147024774;
                                  }
                                  *v38 = 0;
                                  if ( v1 >= 0 )
                                  {
                                    v42 = 260LL;
                                    v43 = NewFileName;
                                    do
                                    {
                                      if ( !*v43 )
                                        break;
                                      ++v43;
                                      --v42;
                                    }
                                    while ( v42 );
                                    v1 = -2147024809;
                                    if ( v42 )
                                    {
                                      v1 = 0;
                                      v44 = 260 - v42;
                                    }
                                    else
                                    {
                                      v44 = 0LL;
                                    }
                                    if ( v1 >= 0 )
                                    {
                                      v45 = 260 - v44;
                                      v46 = &NewFileName[v44];
                                      v1 = 0;
                                      if ( 260 == v44 )
                                        goto LABEL_105;
                                      v47 = 2147483646LL;
                                      v48 = (char *)((char *)L"ChsPinyinUDL_Setting.dat" - (char *)v46);
                                      while ( v47 )
                                      {
                                        v49 = *(WCHAR *)((char *)v46 + (_QWORD)v48);
                                        if ( !v49 )
                                          break;
                                        *v46++ = v49;
                                        --v47;
                                        if ( !--v45 )
                                          goto LABEL_105;
                                      }
                                      if ( !v45 )
                                      {
LABEL_105:
                                        --v46;
                                        v1 = -2147024774;
                                      }
                                      *v46 = 0;
                                      if ( v1 >= 0 )
                                      {
                                        if ( GetFileAttributesW(FileName) != -1
                                          && (GetFileAttributesW(FileName) == -1 || !DeleteFileW(FileName)) )
                                        {
                                          goto LABEL_123;
                                        }
                                        wil::Feature<__WilFeatureTraits_Feature_UDLImport>::ReportUsageToService();
                                        if ( CopyFileW(ExistingFileName, NewFileName, 0) )
                                        {
                                          if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, WCHAR *))*v0)(
                                                 v0,
                                                 NewFileName) )
                                          {
                                            TaihangCore::DictUdx::DeleteAll((TaihangCore::DictUdx *)v0);
                                            (*(void (__fastcall **)(_QWORD *))(*v0 + 128LL))(v0);
                                          }
                                          (*(void (__fastcall **)(_QWORD *))(*v0 + 8LL))(v0);
                                        }
                                        if ( GetFileAttributesW(ExistingFileName) != -1
                                          && (GetFileAttributesW(ExistingFileName) == -1
                                           || !DeleteFileW(ExistingFileName))
                                          || GetFileAttributesW(v57) != -1
                                          && (GetFileAttributesW(v57) == -1 || !DeleteFileW(v57))
                                          || GetFileAttributesW(v58) != -1
                                          && (GetFileAttributesW(v58) == -1 || !DeleteFileW(v58)) )
                                        {
LABEL_123:
                                          v1 = 1;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v0 )
    (*(void (__fastcall **)(_QWORD *, __int64))(*v0 + 120LL))(v0, 1LL);
  return (unsigned int)v1;
}
