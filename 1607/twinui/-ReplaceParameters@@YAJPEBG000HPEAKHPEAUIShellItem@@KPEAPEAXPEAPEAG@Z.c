/*
 * XREFs of ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1802C44AC
 * Callers:
 *     ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x1802C4AF0 (-SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180271800 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1802C3860 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802C3D30 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?PathIsNotMalicious@@YAJPEBG@Z @ 0x1802C4350 (-PathIsNotMalicious@@YAJPEBG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x1802C4CE4 (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ReplaceParameters(
        wchar_t *a1,
        const unsigned __int16 *a2,
        wchar_t *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int *a6,
        int a7,
        IUnknown *punk,
        unsigned int a9,
        void **a10,
        unsigned __int16 **a11)
{
  const unsigned __int16 *v13; // r14
  IUnknown *v15; // rsi
  DWORD CurrentProcessId; // edi
  int IsNotMalicious; // ebx
  unsigned __int16 *v18; // rax
  unsigned __int16 v19; // cx
  unsigned __int64 v20; // r8
  unsigned int v21; // ecx
  unsigned int v22; // edi
  const unsigned __int16 *NextParam; // rax
  wchar_t *v24; // rdx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  int v36; // edi
  unsigned __int16 *v37; // rcx
  int v38; // esi
  unsigned __int64 v39; // r8
  void **v40; // rbx
  UINT v41; // eax
  HANDLE v42; // rax
  unsigned int v43; // ebx
  unsigned __int64 v44; // r8
  void *v45; // rcx
  unsigned __int64 v46; // r8
  LPITEMIDLIST v47; // rcx
  __int64 v49; // [rsp+28h] [rbp-E0h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v51; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v52; // [rsp+48h] [rbp-C0h]
  __int64 v53; // [rsp+50h] [rbp-B8h]
  __int64 v54; // [rsp+58h] [rbp-B0h]
  LPVOID pv; // [rsp+60h] [rbp-A8h] BYREF
  struct IShellItem *v56; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v57; // [rsp+70h] [rbp-98h] BYREF
  __int64 v58; // [rsp+78h] [rbp-90h]
  __int64 v59; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v60; // [rsp+88h] [rbp-80h] BYREF
  void **v61; // [rsp+90h] [rbp-78h]
  unsigned __int16 **v62; // [rsp+98h] [rbp-70h]
  __int64 v63; // [rsp+A0h] [rbp-68h]
  wchar_t Buffer[264]; // [rsp+A8h] [rbp-60h] BYREF

  v63 = -2LL;
  v13 = a2;
  v15 = punk;
  v56 = (struct IShellItem *)punk;
  v61 = a10;
  v62 = a11;
  CurrentProcessId = 0;
  LODWORD(v54) = 0;
  *a11 = 0LL;
  IsNotMalicious = 0;
  v18 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v19 = *a2;
  if ( *a2 )
  {
    while ( 1 )
    {
      v20 = -1LL;
      if ( IsNotMalicious < 0 )
        goto LABEL_106;
      if ( v19 != 37 )
        goto LABEL_98;
      v21 = *++v13;
      if ( v21 > 0x57 )
        break;
      if ( v21 == 87 )
        goto LABEL_52;
      if ( *v13 > 0x49u )
      {
        v25 = v21 - 76;
        if ( !v25 )
          goto LABEL_76;
        v26 = v25 - 7;
        if ( !v26 )
        {
LABEL_73:
          StringCchPrintfW(Buffer, 260LL, L"%ld", a5);
          v20 = -1LL;
          do
            ++v20;
          while ( Buffer[v20] );
LABEL_75:
          v24 = Buffer;
          goto LABEL_28;
        }
        v27 = v26 - 2;
        if ( !v27 )
          goto LABEL_68;
        if ( v27 != 1 )
          goto LABEL_98;
LABEL_58:
        if ( a1 && *a1 )
        {
          do
            ++v20;
          while ( a1[v20] );
          goto LABEL_23;
        }
        if ( !a4 || !*a4 )
          goto LABEL_24;
        IsNotMalicious = PathIsNotMalicious(a4);
        if ( IsNotMalicious >= 0 )
        {
          v20 = -1LL;
          do
            ++v20;
          while ( a4[v20] );
          goto LABEL_57;
        }
        goto LABEL_100;
      }
      if ( v21 == 73 )
        goto LABEL_80;
      if ( v21 == 42 )
      {
        if ( !a3 )
          goto LABEL_100;
        do
          ++v20;
        while ( a3[v20] );
        v24 = a3;
        goto LABEL_28;
      }
      if ( *v13 <= 0x2Fu )
        goto LABEL_98;
      if ( *v13 <= 0x31u )
      {
        if ( !a1 || !*a1 )
          goto LABEL_24;
        do
          ++v20;
        while ( a1[v20] );
        goto LABEL_23;
      }
      if ( *v13 > 0x39u )
      {
        if ( v21 != 68 )
        {
          if ( v21 == 72 )
          {
LABEL_89:
            StringCchPrintfW(Buffer, 260LL, L"%X", 0LL);
            v20 = -1LL;
            do
              ++v20;
            while ( Buffer[v20] );
            goto LABEL_75;
          }
LABEL_98:
          v20 = 1LL;
          v24 = (wchar_t *)v13;
          goto LABEL_28;
        }
LABEL_92:
        pv = 0LL;
        IsNotMalicious = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, __int64))v15->__vftable[1].Release)(
                           v15,
                           2147647488LL,
                           &pv,
                           2147943555LL);
        if ( IsNotMalicious >= 0 )
        {
          v46 = -1LL;
          do
            ++v46;
          while ( *((_WORD *)pv + v46) );
          IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                             &v51,
                             (char *)pv,
                             v46);
        }
        v45 = pv;
        pv = 0LL;
LABEL_97:
        CoTaskMemFree(v45);
        goto LABEL_100;
      }
      v22 = v21 - 50;
      NextParam = a3;
      if ( a3 )
      {
        while ( v22 )
        {
          NextParam = _GetNextParam(NextParam, 0LL);
          --v22;
          if ( !NextParam )
            goto LABEL_100;
        }
        _GetNextParam(NextParam, &v60);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v51, (char *)v60);
      }
LABEL_100:
      v19 = *++v13;
      if ( !*v13 )
      {
        if ( IsNotMalicious < 0 )
          goto LABEL_106;
        v18 = v51;
        goto LABEL_105;
      }
      CurrentProcessId = v54;
    }
    v28 = v21 - 100;
    if ( !v28 )
      goto LABEL_92;
    v29 = v28 - 4;
    if ( !v29 )
      goto LABEL_89;
    v30 = v29 - 1;
    if ( !v30 )
    {
LABEL_80:
      ppidl = 0LL;
      IsNotMalicious = SHGetIDListFromObject(v15, &ppidl);
      if ( IsNotMalicious >= 0 )
      {
        if ( !CurrentProcessId )
        {
          CurrentProcessId = GetCurrentProcessId();
          LODWORD(v54) = CurrentProcessId;
        }
        v40 = v61;
        if ( !*v61 )
        {
          v41 = ILGetSize(ppidl);
          v42 = SHAllocShared(ppidl, v41, CurrentProcessId);
          *v40 = v42;
          if ( !v42 )
          {
            v47 = ppidl;
            ppidl = 0LL;
            CoTaskMemFree(v47);
            IsNotMalicious = -2147024882;
            goto LABEL_106;
          }
        }
        v43 = *(_DWORD *)v40;
        LODWORD(v49) = GetCurrentProcessId();
        StringCchPrintfW(Buffer, 260LL, L":%ld:%ld", v43, v49);
        v44 = -1LL;
        do
          ++v44;
        while ( Buffer[v44] );
        IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                           &v51,
                           (char *)Buffer,
                           v44);
      }
      v45 = ppidl;
      ppidl = 0LL;
      goto LABEL_97;
    }
    v31 = v30 - 3;
    if ( !v31 )
    {
LABEL_76:
      if ( !a1 || !*a1 )
        goto LABEL_24;
      do
        ++v20;
      while ( a1[v20] );
LABEL_23:
      v24 = a1;
LABEL_28:
      IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                         &v51,
                         (char *)v24,
                         v20);
      goto LABEL_100;
    }
    v32 = v31 - 7;
    if ( !v32 )
      goto LABEL_73;
    v33 = v32 - 2;
    if ( !v33 )
    {
LABEL_68:
      v57 = 0LL;
      v58 = 0LL;
      v59 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
      v58 = -1LL;
      v59 = -1LL;
      if ( (int)GetOriginURLFromExpandoProperties((struct IShellItem *)v15, (PWSTR *)&v57) >= 0 )
      {
        v39 = -1LL;
        do
          ++v39;
        while ( v57[v39] );
        IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                           &v51,
                           (char *)v57,
                           v39);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
      goto LABEL_100;
    }
    v34 = v33 - 1;
    if ( !v34 )
      goto LABEL_58;
    v35 = v34 - 1;
    if ( v35 )
    {
      if ( v35 != 7 )
        goto LABEL_98;
      if ( (unsigned __int16)(*++v13 - 50) > 7u )
      {
        v13 -= 2;
        goto LABEL_98;
      }
      v36 = 2;
      v37 = a3;
      v38 = *v13 - 48;
      if ( v38 <= 2 )
      {
LABEL_48:
        if ( v37 )
        {
          do
            ++v20;
          while ( v37[v20] );
          IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                             &v51,
                             (char *)v37,
                             v20);
        }
      }
      else
      {
        while ( v37 )
        {
          v37 = _GetNextParam(v37, 0LL);
          if ( ++v36 >= v38 )
          {
            v20 = -1LL;
            goto LABEL_48;
          }
        }
      }
      v15 = (IUnknown *)v56;
      goto LABEL_100;
    }
LABEL_52:
    if ( !a4 || !*a4 )
    {
LABEL_24:
      IsNotMalicious = -2147023741;
      goto LABEL_100;
    }
    IsNotMalicious = PathIsNotMalicious(a4);
    if ( IsNotMalicious >= 0 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( a4[v20] );
LABEL_57:
      v24 = a4;
      goto LABEL_28;
    }
    goto LABEL_100;
  }
LABEL_105:
  v51 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  *v62 = v18;
LABEL_106:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
  return (unsigned int)IsNotMalicious;
}
