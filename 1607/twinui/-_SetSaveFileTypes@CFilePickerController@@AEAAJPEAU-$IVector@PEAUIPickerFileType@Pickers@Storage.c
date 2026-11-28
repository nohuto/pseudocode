/*
 * XREFs of ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x1804A12F4
 * Callers:
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180498250 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x180494DE0 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18052AF94 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CFilePickerController::_SetSaveFileTypes(_QWORD **a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r12d
  _QWORD *v4; // r13
  int v5; // ebx
  _QWORD *v6; // r14
  __int64 v7; // rsi
  _QWORD *v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v15; // r9
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r12
  __int64 v20; // rdi
  void *v22; // [rsp+28h] [rbp-79h] BYREF
  __int64 v23; // [rsp+30h] [rbp-71h] BYREF
  __int64 v24; // [rsp+38h] [rbp-69h] BYREF
  __int64 v25; // [rsp+40h] [rbp-61h]
  __int64 v26; // [rsp+48h] [rbp-59h]
  HSTRING string; // [rsp+50h] [rbp-51h] BYREF
  __int64 v28; // [rsp+58h] [rbp-49h] BYREF
  __int64 v29; // [rsp+60h] [rbp-41h]
  __int64 v30; // [rsp+68h] [rbp-39h]
  _QWORD *v31; // [rsp+70h] [rbp-31h] BYREF
  __int64 v32; // [rsp+78h] [rbp-29h]
  __int64 v33; // [rsp+80h] [rbp-21h]
  __int64 v34; // [rsp+88h] [rbp-19h]
  _QWORD *v35; // [rsp+90h] [rbp-11h] BYREF
  __int64 v36; // [rsp+98h] [rbp-9h]
  __int64 v37; // [rsp+A0h] [rbp-1h]
  __int64 v38; // [rsp+A8h] [rbp+7h]
  __int64 v39; // [rsp+B0h] [rbp+Fh]
  __int64 v43; // [rsp+120h] [rbp+7Fh] BYREF

  v39 = -2LL;
  v3 = 0;
  v4 = 0LL;
  v22 = 0LL;
  if ( is_mul_ok(a3, 0x10uLL) )
  {
    v5 = CTCoAllocPolicy::Alloc(a1, 1, 16LL * a3, &v22);
    if ( v5 < 0 )
    {
      v4 = v22;
    }
    else
    {
      v6 = 0LL;
      v35 = 0LL;
      v7 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v8 = 0LL;
      v31 = 0LL;
      v9 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v4 = v22;
      while ( 1 )
      {
        v10 = a3;
        if ( v3 >= a3 )
          break;
        v43 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, v3, &v43);
        if ( v5 >= 0 )
        {
          v23 = 0LL;
          v11 = v43;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, &v23);
          if ( v5 >= 0 )
          {
            v24 = 0LL;
            v25 = 0LL;
            v26 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
            v25 = -1LL;
            v26 = -1LL;
            v5 = FlattenHSTRINGVectorIntoExtensionList(v23, &v24);
            if ( v5 >= 0 )
            {
              v5 = 0;
              if ( v7 != v38
                || (v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                           &v35,
                           v7 + 1),
                    v7 = v36,
                    v6 = v35,
                    v5 >= 0) )
              {
                v36 = ++v7;
                v12 = &v6[3 * v7 - 3];
                if ( v12 )
                {
                  v12[1] = v25;
                  v12[2] = v26;
                  v13 = v24;
                  v24 = 0LL;
                  v26 = 0LL;
                  v25 = 0LL;
                  *v12 = v13;
                }
              }
              if ( v5 >= 0 )
              {
                string = 0LL;
                v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v43 + 48LL))(v43, &string);
                if ( v5 >= 0 )
                {
                  v28 = 0LL;
                  v29 = 0LL;
                  v30 = 0LL;
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v28,
                         (__int64)StringRawBuffer,
                         0xFFFFFFFFFFFFFFFFuLL,
                         v15);
                  if ( v5 >= 0 )
                  {
                    v5 = 0;
                    if ( v9 != v34
                      || (v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                                 &v31,
                                 v9 + 1),
                          v9 = v32,
                          v8 = v31,
                          v5 >= 0) )
                    {
                      v32 = ++v9;
                      v16 = &v8[3 * v9 - 3];
                      if ( v16 )
                      {
                        v16[1] = v29;
                        v16[2] = v30;
                        v17 = v28;
                        v28 = 0LL;
                        v30 = 0LL;
                        v29 = 0LL;
                        *v16 = v17;
                      }
                    }
                    if ( v5 >= 0 )
                    {
                      v18 = 2LL * v3;
                      v4[v18] = v8[3 * v3];
                      v4[v18 + 1] = v6[3 * v3];
                    }
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
                }
                Windows::Internal::String::~String(&string);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
        ++v3;
        if ( v5 < 0 )
        {
          v10 = a3;
          break;
        }
      }
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))(*a1[136] + 32LL))(a1[136], v10, v4);
      if ( v8 )
      {
        if ( v9 )
        {
          v19 = (__int64)v8;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
            v19 += 24LL;
            --v9;
          }
          while ( v9 );
        }
        CoTaskMemFree(v8);
        v31 = 0LL;
      }
      v32 = 0LL;
      v34 = 0LL;
      if ( v6 )
      {
        if ( v7 )
        {
          v20 = (__int64)v6;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20);
            v20 += 24LL;
            --v7;
          }
          while ( v7 );
        }
        CoTaskMemFree(v6);
        v35 = 0LL;
      }
      v36 = 0LL;
      v38 = 0LL;
    }
  }
  else
  {
    v5 = -2147024362;
  }
  v22 = 0LL;
  CoTaskMemFree(v4);
  return (unsigned int)v5;
}
