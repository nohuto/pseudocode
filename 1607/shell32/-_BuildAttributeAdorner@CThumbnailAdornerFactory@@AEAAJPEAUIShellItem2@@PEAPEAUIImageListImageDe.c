/*
 * XREFs of ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x180040AF0
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180040910 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180040F3C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_4b2368be407b6adc7d68ead6363a57ea_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@@details@2@W4SHSTOCKICONID@@U_Nil@2@U62@U62@U62@U62@U62@U62@@wistd@@UEAA?AW4SHSTOCKICONID@@XZ @ 0x180041390 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_4b2368be407b6adc7d68ead6363a57ea_@@$0A@@wistd@@.c)
 *     SHGetStockIconInfo @ 0x180042CE0 (SHGetStockIconInfo.c)
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x18010FF4C (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x18045EBA4 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x18045EE74 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::_BuildAttributeAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        struct IImageListImageDecorator **a3)
{
  int PolicyInt; // eax
  int v6; // ecx
  int *v7; // rdi
  __int64 v8; // rcx
  __int64 (*v9)(void); // rax
  SHSTOCKICONID v10; // eax
  SHSTOCKICONID v11; // ebx
  struct IShellItem2 *v12; // rdx
  HRESULT Instance; // eax
  __int64 v15; // r8
  unsigned int v16; // ebx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v19[4]; // [rsp+24h] [rbp-DCh] BYREF
  _BYTE v20[8]; // [rsp+28h] [rbp-D8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v23[13]; // [rsp+258h] [rbp+158h] BYREF
  int v24; // [rsp+2C0h] [rbp+1C0h]
  _QWORD v25[13]; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int64 v26; // [rsp+330h] [rbp+230h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  *a3 = 0LL;
  if ( !IsEncryptedFileOverlayEnabled() )
    return 0LL;
  v22 = 0x2000;
  v23[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_e68200f2211e6d8b4643dae034482ef4_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v24 = 0x4000000;
  v23[12] = v23;
  v25[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_4b2368be407b6adc7d68ead6363a57ea_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v25[12] = v25;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v18);
  v6 = v18;
  v7 = &v22;
  if ( PolicyInt < 0 )
    v6 = 0;
  v18 = v6;
  while ( 1 )
  {
    v8 = *((_QWORD *)v7 + 13);
    if ( !v8 )
      __fastfail(7u);
    v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 16LL);
    v10 = v9 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_4b2368be407b6adc7d68ead6363a57ea_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call
        ? (unsigned int)wistd::_Func_impl<wistd::_Callable_obj<_lambda_4b2368be407b6adc7d68ead6363a57ea_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call()
        : (unsigned int)v9();
    v11 = v10;
    if ( v10 != -1 )
      break;
    if ( !((unsigned int (__fastcall *)(struct IShellItem2 *, _QWORD, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2,
            (unsigned int)*v7,
            v19) )
    {
      if ( EdpHelpers::IsEdpProtected((EdpHelpers *)a2, v12) )
      {
        if ( v18 != 1 )
          goto LABEL_10;
        v11 = SIID_DRIVEHDDVD|SIID_RECYCLERFULL|SIID_PRINTER;
      }
      else
      {
        v11 = SIID_PRINTERNET|0x80;
      }
      break;
    }
LABEL_10:
    v7 += 28;
    if ( v7 == (int *)&v26 )
    {
      `vector destructor iterator'(
        &v22,
        0x70uLL,
        2uLL,
        CThumbnailAdornerFactory::_BuildAttributeAdorner_::_5_::_unnamed_type_iconMap_::__unnamed_type_iconMap_);
      return 0LL;
    }
  }
  if ( ((unsigned int (__fastcall *)(struct IShellItem2 *, _QWORD, _BYTE *))a2->lpVtbl->GetAttributes)(
         a2,
         (unsigned int)*v7,
         v20) )
  {
    goto LABEL_10;
  }
  psii.cbSize = 544;
  memset_0(&psii.hIcon, 0, 0x218uLL);
  Instance = SHGetStockIconInfo(v11, 0x4000u, &psii);
  v16 = Instance;
  if ( Instance < 0 )
  {
    v17 = 1141LL;
    goto LABEL_24;
  }
  Instance = CIconOverlayAdorner::CreateInstance((unsigned int)psii.iSysImageIndex, 0LL, v15, a3);
  v16 = Instance;
  if ( Instance >= 0 )
  {
    v16 = 0;
  }
  else
  {
    v17 = 1142LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\shell32\\adorner.cpp",
      (const char *)(unsigned int)Instance);
  }
  `vector destructor iterator'(
    &v22,
    0x70uLL,
    2uLL,
    CThumbnailAdornerFactory::_BuildAttributeAdorner_::_5_::_unnamed_type_iconMap_::__unnamed_type_iconMap_);
  return v16;
}
