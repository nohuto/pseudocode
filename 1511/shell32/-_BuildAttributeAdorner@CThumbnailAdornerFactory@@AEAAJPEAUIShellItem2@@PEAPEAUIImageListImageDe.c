/*
 * XREFs of ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x18002436C
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180024180 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x1800A2F80 (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     SHGetStockIconInfo @ 0x1800BEFF0 (SHGetStockIconInfo.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x1800E0528 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x180453384 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::_BuildAttributeAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        struct IImageListImageDecorator **a3)
{
  int *v5; // rdi
  __int64 v7; // rdi
  SHSTOCKICONID v8; // eax
  HRESULT Instance; // eax
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13[4]; // [rsp+20h] [rbp-E0h] BYREF
  SHSTOCKICONINFO psii; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v16[13]; // [rsp+258h] [rbp+158h] BYREF
  int v17; // [rsp+2C0h] [rbp+1C0h]
  _QWORD v18[13]; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int64 v19; // [rsp+330h] [rbp+230h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  *a3 = 0LL;
  if ( !IsEncryptedFileOverlayEnabled() )
    return 0LL;
  v15 = 0x2000;
  v16[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_17499df83aaac48c81394af0d79b1f5e_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v5 = &v15;
  v17 = 0x4000000;
  v16[12] = v16;
  v18[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_c95fefca3833b3840809f7dc45d1c573_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v18[12] = v18;
  while ( ((unsigned int (__fastcall *)(struct IShellItem2 *, _QWORD, int *))a2->lpVtbl->GetAttributes)(
            a2,
            (unsigned int)*v5,
            v13) )
  {
    v5 += 28;
    if ( v5 == (int *)&v19 )
    {
      `vector destructor iterator'(
        &v15,
        0x70uLL,
        2,
        `CThumbnailAdornerFactory::_BuildAttributeAdorner'::`5'::_unnamed_type_iconMap_::~_unnamed_type_iconMap_);
      return 0LL;
    }
  }
  psii.cbSize = 544;
  memset_0(&psii.hIcon, 0, 0x218uLL);
  v7 = *((_QWORD *)v5 + 13);
  if ( !v7 )
    __fastfail(7u);
  v8 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  Instance = SHGetStockIconInfo(v8, 0x4000u, &psii);
  v11 = Instance;
  if ( Instance >= 0 )
  {
    Instance = CIconOverlayAdorner::CreateInstance((unsigned int)psii.iSysImageIndex, 0LL, v10, a3);
    v11 = Instance;
    if ( Instance >= 0 )
    {
      v11 = 0;
      goto LABEL_15;
    }
    v12 = 1102LL;
  }
  else
  {
    v12 = 1101LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\shell32\\adorner.cpp",
    (const char *)(unsigned int)Instance,
    v13[0]);
LABEL_15:
  `vector destructor iterator'(
    &v15,
    0x70uLL,
    2,
    `CThumbnailAdornerFactory::_BuildAttributeAdorner'::`5'::_unnamed_type_iconMap_::~_unnamed_type_iconMap_);
  return v11;
}
