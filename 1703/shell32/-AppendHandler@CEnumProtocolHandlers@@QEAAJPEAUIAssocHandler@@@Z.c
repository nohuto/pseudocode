/*
 * XREFs of ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x18023FDE8
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180243BE0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801FD890 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CEnumProtocolHandlers::AppendHandler(CEnumProtocolHandlers *this, struct IAssocHandler *a2)
{
  __int64 *v2; // rdi
  int v5; // ebx
  __int64 v6; // rbx
  int v7; // r14d
  __int64 v8; // r12
  __int64 v9; // rax
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v11; // rbx
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h]
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+68h] [rbp-18h]

  v2 = (__int64 *)((char *)this + 16);
  v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64)this + 16,
         4uLL);
  if ( v5 < 0 )
    return (unsigned int)v5;
  lpString1 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v16) < 0
    || (v6 = v16,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1),
        v21 = -1LL,
        v22 = -1LL,
        (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v6 + 32LL))(v6, &lpString1) < 0)
    || (v7 = 0, !*((_QWORD *)this + 3)) )
  {
LABEL_10:
    v12 = v2[1];
    v5 = 0;
    if ( v12 != v2[3]
      || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)v2,
                 v12 + 1),
          v5 >= 0) )
    {
      v13 = (_QWORD *)(*v2 + 8 * v2[1]++);
      if ( v13 )
        *v13 = a2;
    }
    if ( v5 >= 0 )
      ((void (__fastcall *)(struct IAssocHandler *))a2->lpVtbl->AddRef)(a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    return (unsigned int)v5;
  }
  v8 = 0LL;
  while ( 1 )
  {
    v9 = *v2;
    lpString2 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v15 = 0LL;
    v10 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v8 + v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    if ( (**v10)(v10, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v15) >= 0 )
    {
      v11 = v15;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v18 = -1LL;
      v19 = -1LL;
      if ( (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v11 + 32LL))(v11, &lpString2) >= 0
        && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
      {
        break;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    ++v7;
    v8 += 8LL;
    if ( (unsigned __int64)v7 >= *((_QWORD *)this + 3) )
      goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return 2147500037LL;
}
