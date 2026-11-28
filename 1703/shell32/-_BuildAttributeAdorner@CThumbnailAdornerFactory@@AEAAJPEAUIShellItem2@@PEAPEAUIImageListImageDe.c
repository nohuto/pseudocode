/*
 * XREFs of ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x18008EB5C
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18008E980 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x18008DD20 (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_4b2368be407b6adc7d68ead6363a57ea__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18008F1B0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_4b2368be407b6adc7d68ead6363a57ea__0__wistd--detai.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetStockIconInfo @ 0x1800E7400 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x1803CF2AC (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x1803CF838 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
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
  _QWORD v23[14]; // [rsp+258h] [rbp+158h] BYREF
  int v24; // [rsp+2C8h] [rbp+1C8h]
  _QWORD v25[14]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int64 v26; // [rsp+340h] [rbp+240h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  *a3 = 0LL;
  if ( !IsEncryptedFileOverlayEnabled() )
    return 0LL;
  v22 = 0x2000;
  v23[0] = off_1804E3740;
  v24 = 0x4000000;
  v23[13] = v23;
  v25[0] = off_1804E3710;
  v25[13] = v25;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v18);
  v6 = v18;
  v7 = &v22;
  if ( PolicyInt < 0 )
    v6 = 0;
  v18 = v6;
  while ( 1 )
  {
    v8 = *((_QWORD *)v7 + 14);
    if ( !v8 )
      __fastfail(7u);
    v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 16LL);
    v10 = v9 == wistd::_Func_impl_wistd::_Callable_obj__lambda_4b2368be407b6adc7d68ead6363a57ea__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call
        ? (unsigned int)wistd::_Func_impl_wistd::_Callable_obj__lambda_4b2368be407b6adc7d68ead6363a57ea__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call()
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
    v7 += 30;
    if ( v7 == (int *)&v26 )
    {
      `vector destructor iterator'(
        &v22,
        0x78uLL,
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
    v17 = 1143LL;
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
    v17 = 1144LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\shell32\\adorner.cpp",
      (const char *)(unsigned int)Instance,
      v18);
  }
  `vector destructor iterator'(
    &v22,
    0x78uLL,
    2uLL,
    CThumbnailAdornerFactory::_BuildAttributeAdorner_::_5_::_unnamed_type_iconMap_::__unnamed_type_iconMap_);
  return v16;
}
