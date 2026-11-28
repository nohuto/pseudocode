/*
 * XREFs of ?SetProperty@LightweightPropertySet@@QEAAJPEBGKPEAUHWND__@@@Z @ 0x180179B50
 * Callers:
 *     ?SetLightweightProperty@ViewWrapperBase@@UEAAJPEBGK@Z @ 0x18011C590 (-SetLightweightProperty@ViewWrapperBase@@UEAAJPEBGK@Z.c)
 *     ?SetRegistration@ViewWrapperBase@@UEAAXPEAUViewEventRegistration@@@Z @ 0x18011D340 (-SetRegistration@ViewWrapperBase@@UEAAXPEAUViewEventRegistration@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180156B4C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180177904 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPP.c)
 *     ??$CreateRefCountedObj@ULightweightProperty@LightweightPropertySet@@@@YA?AV?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@XZ @ 0x180179D10 (--$CreateRefCountedObj@ULightweightProperty@LightweightPropertySet@@@@YA-AV-$ComPtr@V-$CRefCount.c)
 *     ?Release@?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@UEAAKXZ @ 0x180179D80 (-Release@-$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@UEAAKXZ.c)
 *     ?IsName@LightweightProperty@LightweightPropertySet@@QEAA_NPEBG@Z @ 0x180179DCC (-IsName@LightweightProperty@LightweightPropertySet@@QEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LightweightPropertySet::SetProperty(
        LightweightPropertySet *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HWND a4)
{
  unsigned __int64 v5; // r15
  __int64 v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // esi
  __int64 v14; // rdi
  __int64 v15; // rdx
  int *v16; // rdx
  void (__fastcall *v17)(__int64); // rax
  __int64 v19; // rdx
  const WCHAR *StringRawBuffer; // rax
  int v21[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v22[3]; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t Destination[256]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v22[1] = -2LL;
  v5 = a3;
  v22[0] = 0LL;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 1) )
    goto LABEL_4;
  while ( !LightweightPropertySet::LightweightProperty::IsName(
             (LightweightPropertySet::LightweightProperty *)(*(_QWORD *)(*(_QWORD *)this + 8 * v8) + 8LL),
             a2) )
  {
    if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 1) )
      goto LABEL_4;
  }
  v10 = *(_QWORD *)(*(_QWORD *)this + 8 * v8);
  if ( !v10 )
  {
LABEL_4:
    v9 = (__int64 *)CreateRefCountedObj<LightweightPropertySet::LightweightProperty>(v21);
    v10 = 0LL;
    if ( v22 != v9 )
    {
      v10 = *v9;
      *v9 = 0LL;
    }
    v22[0] = v10;
    v11 = *(_QWORD *)v21;
    if ( *(_QWORD *)v21 )
    {
      *(_QWORD *)v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v10 )
    {
      wcscpy_s(Destination, 0x100uLL, L"LightweightProperty_");
      wcscat_s(Destination, 0x100uLL, a2);
      v12 = Windows::Internal::String::_InitializeHelper((HSTRING *)(v10 + 8), (const WCHAR *)Destination);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8A,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\lightweightproperties.cpp",
          (const char *)(unsigned int)v12);
        v19 = 59LL;
      }
      else
      {
        v14 = v10;
        *(_QWORD *)v21 = v10;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        v13 = 0;
        v15 = *((_QWORD *)this + 1);
        if ( v15 != *((_QWORD *)this + 3)
          || (v13 = CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::_EnsureCapacity(
                      (__int64)this,
                      v15 + 1),
              v13 >= 0) )
        {
          v16 = (int *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
          if ( v16 )
          {
            *(_QWORD *)v16 = 0LL;
            if ( v16 != v21 )
            {
              *(_QWORD *)v16 = v10;
              v14 = 0LL;
            }
          }
        }
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        if ( v13 >= 0 )
          goto LABEL_18;
        v19 = 60LL;
      }
    }
    else
    {
      v13 = -2147024882;
      v19 = 57LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\lightweightproperties.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_21;
  }
  *(_QWORD *)v21 = *(_QWORD *)(*(_QWORD *)this + 8 * v8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v21);
LABEL_18:
  *(_DWORD *)(v10 + 16) = v5;
  if ( a4 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v10 + 8), 0LL);
    SetPropW(a4, StringRawBuffer, (HANDLE)v5);
  }
  v13 = 0;
LABEL_21:
  if ( v10 )
  {
    v17 = *(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v17 == (char *)CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release )
      CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release(v10);
    else
      v17(v10);
  }
  return (unsigned int)v13;
}
