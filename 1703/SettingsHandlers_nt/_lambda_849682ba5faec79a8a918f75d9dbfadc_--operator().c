/*
 * XREFs of _lambda_849682ba5faec79a8a918f75d9dbfadc_::operator() @ 0x180286248
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_849682ba5faec79a8a918f75d9dbfadc__0__wistd::details::function_allocator_wistd::_Func_class_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180288BC0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_849682ba5faec79a8a918f75d9dbfadc__0__wistd--detai.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_int_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8ad0f5ef0dfd51dea14bfbaf4766b40a___ @ 0x180285C3C (CSimpleHashTable_unsigned_short_const_____ptr64_int_CStringHashPolicy_CStringCompar_ea_180285C3C.c)
 *     CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITilePropertyInfo__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8d7e320913e8dd523614af0c7f2db87a___ @ 0x180285CA8 (CSimpleHashTable_unsigned_long_Microsoft--WRL--ComPtr_ITilePropertyInfo__CDefaultHashPolicy_unsi.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IStream__CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_be93856df8de9135463e2f17db76c91b___ @ 0x180285CF0 (CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft--WRL--ComPtr_IStream__CStringHashPolic.c)
 *     ??0?$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180285D04 (--0-$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180285E50 (--1TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180285E78 (--1TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x180286DD8 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 *     ?StartActivity@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x1802882F0 (-StartActivity@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x1802883AC (-StartActivity@TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180288468 (-Stop@-$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProv.c)
 */

__int64 __fastcall lambda_849682ba5faec79a8a918f75d9dbfadc_::operator()(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdi
  BOOL v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdi
  BOOL v13; // edx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdi
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  int v21[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  struct IVisualElementEnumerator *v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v25[40]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v26[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v23[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
  v2 = EnsureTDLObjects(0LL, **(struct IVisualElementEnumerator ***)a1, 0LL, v23);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 72LL) + 32LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 8) + 72LL),
           &v24);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 962LL;
      goto LABEL_5;
    }
    wil::ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v26,
      (__int64)"TileRetrieve");
    v26[0] = &TileDataLayerItemWrappersTelemetry::TileRetrieve::`vftable';
    TileDataLayerItemWrappersTelemetry::TileRetrieve::StartActivity((TileDataLayerItemWrappersTelemetry::TileRetrieve *)v26);
    v5 = *(_QWORD *)(a1 + 8);
    v22 = v24;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v5 + 72));
    v6 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int128 *, __int64))(*(_QWORD *)v23[0] + 48LL))(
           v23[0],
           &v22,
           v5 + 72);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3C5,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v6);
LABEL_37:
      TileDataLayerItemWrappersTelemetry::TileRetrieve::~TileRetrieve((TileDataLayerItemWrappersTelemetry::TileRetrieve *)v26);
      goto LABEL_38;
    }
    wil::ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v26);
    v21[0] = 0;
    wil::ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v25,
      (__int64)"TileRebuildChanges");
    v25[0] = &TileDataLayerItemWrappersTelemetry::TileRebuildChanges::`vftable';
    TileDataLayerItemWrappersTelemetry::TileRebuildChanges::StartActivity((TileDataLayerItemWrappersTelemetry::TileRebuildChanges *)v25);
    v7 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)&v22 = v7;
    *((_QWORD *)&v22 + 1) = v21;
    v8 = 1;
    if ( *(_QWORD *)(v7 + 40) )
    {
      v9 = 0LL;
      do
      {
        if ( (unsigned int)v9 >= *(_DWORD *)(v7 + 28) )
          break;
        v10 = *(_QWORD *)(v7 + 40);
        if ( *(_DWORD *)(v10 + 24 * v9) == 1 )
          v8 = CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IStream__CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_be93856df8de9135463e2f17db76c91b___(
                 (_DWORD **)&v22,
                 (__int64 *)(v10 + 8 + 24 * v9),
                 (IStream **)(v10 + 16 + 24 * v9));
        v9 = (unsigned int)(v9 + 1);
      }
      while ( v8 );
    }
    v3 = v21[0];
    if ( v21[0] >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)&v22 = v12;
      v13 = 1;
      *((_QWORD *)&v22 + 1) = v21;
      if ( *(_QWORD *)(v12 + 64) )
      {
        v14 = 0LL;
        do
        {
          if ( (unsigned int)v14 >= *(_DWORD *)(v12 + 52) )
            break;
          v15 = *(_QWORD *)(v12 + 64);
          if ( *(_DWORD *)(v15 + 24 * v14) == 1 )
            v13 = CSimpleHashTable_unsigned_short_const_____ptr64_int_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8ad0f5ef0dfd51dea14bfbaf4766b40a___(
                    (_DWORD **)&v22,
                    (_QWORD *)(v15 + 8 + 24 * v14));
          v14 = (unsigned int)(v14 + 1);
        }
        while ( v13 );
        v3 = v21[0];
      }
      if ( v3 >= 0 )
      {
        v16 = *(_QWORD *)(a1 + 8);
        *((_QWORD *)&v22 + 1) = v21;
        v17 = 1;
        *(_QWORD *)&v22 = v16;
        if ( *(_QWORD *)(v16 + 16) )
        {
          v18 = 0;
          do
          {
            if ( v18 >= *(_DWORD *)(v16 + 4) )
              break;
            v19 = *(_QWORD *)(v16 + 16) + 16LL * v18;
            if ( *(_DWORD *)v19 == 1 )
              v17 = CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITilePropertyInfo__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8d7e320913e8dd523614af0c7f2db87a___(
                      (__int64)&v22,
                      (unsigned int *)(v19 + 4),
                      (__int64 *)(v19 + 8));
            ++v18;
          }
          while ( v17 );
          v3 = v21[0];
        }
        if ( v3 >= 0 )
        {
          wil::ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v25);
          v3 = 0;
          goto LABEL_36;
        }
        v11 = 1004LL;
      }
      else
      {
        v11 = 987LL;
      }
    }
    else
    {
      v11 = 980LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v3);
LABEL_36:
    TileDataLayerItemWrappersTelemetry::TileRebuildChanges::~TileRebuildChanges((TileDataLayerItemWrappersTelemetry::TileRebuildChanges *)v25);
    goto LABEL_37;
  }
  v4 = 960LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v4,
    (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)(unsigned int)v2);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
  return (unsigned int)v3;
}
