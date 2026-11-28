/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1804A0D64
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180498020 (-InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU-$IVector@PEAUHSTRING__@@@Collect.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180156AA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180156B14 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1802F7814 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180484314 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180493724 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x180494DE0 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18052AF94 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ConstructStringFromCurrentDll @ 0x180575F08 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CFilePickerController::_SetOpenFileTypes(_QWORD **a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // r14d
  unsigned int v5; // r15d
  int v6; // edi
  char v7; // r12
  unsigned int v8; // r13d
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  HLOCAL v12; // rbx
  int v13; // eax
  __int64 v14; // r15
  int v15; // eax
  int v16; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v18; // r9
  int v19; // eax
  unsigned __int64 v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rax
  HLOCAL v23; // rcx
  __int64 v24; // rdi
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r14
  int v28; // eax
  __int64 v29; // rdx
  unsigned __int64 v30; // rax
  _QWORD *v31; // rdx
  __int64 v32; // rax
  unsigned __int64 v33; // r9
  __int64 v34; // r8
  void *v35; // rcx
  unsigned __int64 i; // rsi
  void *v37; // rcx
  __int64 v39; // [rsp+28h] [rbp-49h] BYREF
  __int64 v40; // [rsp+30h] [rbp-41h]
  __int64 v41; // [rsp+38h] [rbp-39h]
  HSTRING v42; // [rsp+40h] [rbp-31h] BYREF
  HSTRING v43; // [rsp+48h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int64 v45; // [rsp+58h] [rbp-19h]
  __int64 v46; // [rsp+60h] [rbp-11h]
  __int64 v47; // [rsp+68h] [rbp-9h]
  HSTRING string; // [rsp+70h] [rbp-1h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+7h] BYREF
  __int64 v50; // [rsp+80h] [rbp+Fh]
  __int64 v51; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  LPVOID v55; // [rsp+F0h] [rbp+7Fh] BYREF

  v51 = -2LL;
  v3 = a3;
  v4 = 0;
  v5 = a3 + 1;
  v55 = 0LL;
  if ( is_mul_ok(a3 + 1, 0x10uLL) )
  {
    v6 = CTCoAllocPolicy::Alloc(a1, 1, 16LL * (a3 + 1), &v55);
    if ( v6 < 0 )
      goto LABEL_4;
    v7 = 0;
    v8 = 0;
    hMem = 0LL;
    LocalFree(0LL);
    v11 = ConstructStringFromCurrentDll(&hMem, 1051LL, v9, v10);
    v6 = v11;
    v12 = hMem;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C0,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v11);
LABEL_59:
      LocalFree(v12);
      goto LABEL_60;
    }
    v43 = 0LL;
    v13 = Windows::Internal::String::Initialize(&v43, L"*", 1u);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C5,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v13);
LABEL_58:
      Windows::Internal::String::~String(&v43);
      goto LABEL_59;
    }
    pv = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    if ( (_DWORD)v3 )
    {
      v50 = 0LL;
      v14 = 0LL;
      while ( 1 )
      {
        v42 = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v4, &v42);
        v6 = v15;
        if ( v15 < 0 )
          break;
        string = 0LL;
        if ( Windows::Internal::operator!=(&v43, &v42) )
        {
          v16 = Windows::Internal::String::Concat(&v43, &v42, &string);
          v6 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5D1,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v16);
            goto LABEL_31;
          }
        }
        else
        {
          Windows::Internal::String::Initialize(&string, &v43);
          v7 = 1;
          v8 = v4;
        }
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v39,
                (__int64)StringRawBuffer,
                0xFFFFFFFFFFFFFFFFuLL,
                v18);
        v6 = v19;
        if ( v19 < 0 )
        {
          v25 = (unsigned int)v19;
          v26 = 1499LL;
LABEL_30:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v26,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)v25);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
LABEL_31:
          Windows::Internal::String::~String(&string);
          goto LABEL_33;
        }
        v20 = v45;
        if ( v45 == v47 )
        {
          v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 &pv,
                 v45 + 1);
          if ( v6 < 0 )
          {
            v25 = (unsigned int)v6;
            v26 = 1500LL;
            goto LABEL_30;
          }
          v20 = v45;
        }
        v45 = v20 + 1;
        v21 = (char *)pv + 24 * v20;
        if ( v21 )
        {
          v21[1] = v40;
          v21[2] = v41;
          v22 = v39;
          v39 = 0LL;
          v41 = 0LL;
          v40 = 0LL;
          *v21 = v22;
        }
        if ( Windows::Internal::operator==(&v43, &v42) )
          v23 = v12;
        else
          v23 = *(HLOCAL *)((char *)pv + v14);
        v24 = v50;
        *(_QWORD *)((char *)v55 + v50) = v23;
        *(_QWORD *)((char *)v55 + v24 + 8) = *(_QWORD *)((char *)pv + v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&v42);
        ++v4;
        v14 += 24LL;
        v50 = v24 + 16;
        if ( v4 >= (unsigned int)v3 )
        {
          v5 = v3 + 1;
          goto LABEL_34;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5CA,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v15);
LABEL_33:
      Windows::Internal::String::~String(&v42);
      v27 = 0LL;
      goto LABEL_53;
    }
LABEL_34:
    v27 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    if ( v7 )
    {
      v5 = v3;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
      v40 = -1LL;
      v41 = -1LL;
      v28 = FlattenHSTRINGVectorIntoExtensionList(a2, &v39);
      v6 = v28;
      if ( v28 < 0 )
      {
        v29 = 1514LL;
LABEL_49:
        v33 = (unsigned int)v28;
        goto LABEL_50;
      }
      v30 = v45;
      if ( v45 == v47 )
      {
        v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               &pv,
               v45 + 1);
        if ( v6 < 0 )
        {
          v33 = (unsigned int)v6;
          v29 = 1520LL;
LABEL_50:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v29,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)v33);
LABEL_52:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
LABEL_53:
          v35 = pv;
          if ( pv )
          {
            for ( i = 0LL; i < v45; v35 = pv )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35 + v27);
              ++i;
              v27 += 24LL;
            }
            CoTaskMemFree(v35);
            pv = 0LL;
          }
          v45 = 0LL;
          v47 = 0LL;
          goto LABEL_58;
        }
        v30 = v45;
      }
      v45 = v30 + 1;
      v31 = (char *)pv + 24 * v30;
      if ( v31 )
      {
        v31[1] = v40;
        v31[2] = v41;
        v32 = v39;
        v39 = 0LL;
        v41 = 0LL;
        v40 = 0LL;
        *v31 = v32;
      }
      v34 = 2 * v3;
      *((_QWORD *)v55 + v34) = v12;
      *((_QWORD *)v55 + v34 + 1) = *((_QWORD *)pv + 3 * v3);
      v8 = v3;
    }
    v28 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, LPVOID))(*a1[136] + 32LL))(a1[136], v5, v55);
    v6 = v28;
    if ( v28 >= 0 )
    {
      v28 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1[136] + 40LL))(a1[136], v8 + 1);
      v6 = v28;
      if ( v28 >= 0 )
      {
        v6 = 0;
        goto LABEL_52;
      }
      v29 = 1530LL;
    }
    else
    {
      v29 = 1527LL;
    }
    goto LABEL_49;
  }
  v6 = -2147024362;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5BA,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v6);
LABEL_60:
  v37 = v55;
  v55 = 0LL;
  CoTaskMemFree(v37);
  return (unsigned int)v6;
}
