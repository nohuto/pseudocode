/*
 * XREFs of ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x18048898C
 * Callers:
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1804883C8 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180488D84 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180488E08 (-_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@.c)
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18048A5A8 (-_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CViewFilterFactory::_AttachFilterLeafConditions(__int64 a1, unsigned int a2, __int64 a3)
{
  int Instance; // ebx
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  const WCHAR *v12; // r14
  PWSTR v13; // rax
  PWSTR v14; // rdi
  const struct _GUID *v15; // r9
  const struct _GUID *v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // edi
  PCWSTR v19; // rax
  const struct _GUID *v20; // r9
  unsigned __int64 i; // rdi
  void **v23; // [rsp+20h] [rbp-40h]
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25[2]; // [rsp+38h] [rbp-28h] BYREF
  PCWSTR pszStart; // [rsp+48h] [rbp-18h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h]
  __int64 v28; // [rsp+58h] [rbp-8h]
  struct IObjectCollection *v29; // [rsp+A0h] [rbp+40h] BYREF
  struct IObjectCollection *v30; // [rsp+B8h] [rbp+58h] BYREF

  v25[1] = -2LL;
  Instance = 0;
  if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 56)) )
    goto LABEL_45;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v29);
  Instance = CEnumerableObjectCollection::CreateInstance(v8, v7, (void **)&v29);
  if ( Instance >= 0 )
  {
    pszStart = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStart);
    v9 = -1LL;
    v27 = -1LL;
    v28 = -1LL;
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 56), 0LL);
    do
      ++v9;
    while ( StringRawBuffer[v9] );
    Instance = _AllocStringWorker<CTCoAllocPolicy>(
                 (__int64)&pszStart,
                 v11,
                 StringRawBuffer,
                 v9,
                 (__int64)v23,
                 (unsigned __int16 **)&pszStart);
    if ( Instance >= 0 )
    {
      v12 = pszStart;
      do
      {
        v13 = StrChrW(v12, 59);
        v14 = v13;
        if ( v13 )
          *v13 = 0;
        v30 = 0LL;
        Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition(a1, a2, v12);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v29->lpVtbl->AddObject)(
                       v29,
                       v30);
        if ( v14 )
          v12 = v14 + 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      }
      while ( v14 && Instance >= 0 );
      if ( Instance >= 0 )
      {
        if ( *(_QWORD *)(a1 + 48) )
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->AddObject)(v29);
        if ( Instance >= 0 )
        {
          v30 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          Instance = CViewFilterFactory::_CreateAndOrCondition(
                       (CViewFilterFactory *)a1,
                       CT_OR_CONDITION,
                       v29,
                       v15,
                       (void **)&v30);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection *))(*(_QWORD *)a3 + 40LL))(a3, v30);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStart);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v29);
  if ( Instance >= 0 )
  {
LABEL_45:
    if ( CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions((CViewFilterFactory *)a1) )
    {
      v30 = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v30);
      Instance = CEnumerableObjectCollection::CreateInstance(v17, v16, (void **)&v30);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection **))(**(_QWORD **)(a1 + 8) + 56LL))(
                     *(_QWORD *)(a1 + 8),
                     &v29);
        v18 = 0;
        if ( (_DWORD)v29 )
        {
          while ( Instance >= 0 )
          {
            string = 0LL;
            Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**(_QWORD **)(a1 + 8) + 48LL))(
                         *(_QWORD *)(a1 + 8),
                         v18,
                         &string);
            if ( Instance >= 0 && !WindowsIsStringEmpty(string) )
            {
              v25[0] = 0LL;
              v19 = WindowsGetStringRawBuffer(string, 0LL);
              Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition(a1, a2, v19);
              if ( Instance >= 0 )
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v30->lpVtbl->AddObject)(
                             v30,
                             v25[0]);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
            }
            Windows::Internal::String::~String(&string);
            if ( ++v18 >= (unsigned int)v29 )
              goto LABEL_34;
          }
        }
        else
        {
LABEL_34:
          if ( Instance >= 0 )
          {
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
            Instance = CViewFilterFactory::_CreateAndOrCondition(
                         (CViewFilterFactory *)a1,
                         CT_OR_CONDITION,
                         v30,
                         v20,
                         (void **)&string);
            if ( Instance >= 0 )
              Instance = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)a3 + 40LL))(a3, string);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          }
        }
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v30);
    }
  }
  for ( i = 0LL;
        Instance >= 0;
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 40LL))(
                     a3,
                     *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * i++)) )
  {
    if ( i >= *(_QWORD *)(a1 + 24) )
      break;
  }
  return (unsigned int)Instance;
}
