/*
 * XREFs of ?GetGILFromFileAttributes@@YAXK_NPEAI@Z @ 0x18014F9E0
 * Callers:
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z @ 0x18014F058 (-_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z.c)
 *     ?InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z @ 0x18014F690 (-InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173194 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180040F3C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x18010FF4C (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall GetGILFromFileAttributes(unsigned __int16 a1, char a2, unsigned int *a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-E0h] BYREF
  void **v9; // [rsp+30h] [rbp-D8h] BYREF
  char v10; // [rsp+38h] [rbp-D0h]
  void ***v11; // [rsp+90h] [rbp-78h]
  __int16 v12; // [rsp+98h] [rbp-70h]
  _QWORD v13[13]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v14; // [rsp+108h] [rbp+0h] BYREF

  if ( IsEncryptedFileOverlayEnabled() )
  {
    v10 = a2;
    LOWORD(v8) = 0x4000;
    v6 = &v8;
    v9 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_51a7ee33907feea3c723f3d64a37bdfc_,0>,wistd::details::function_allocator<wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v11 = &v9;
    v12 = 2048;
    v13[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_92b3e7eb38698a9944000f808ceb9e6d_,0>,wistd::details::function_allocator<wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v13[12] = v13;
    while ( (*(_WORD *)v6 & a1) == 0 )
    {
      v6 += 14;
      if ( v6 == &v14 )
        goto LABEL_5;
    }
    v7 = v6[13];
    if ( !v7 )
      __fastfail(7u);
    *a3 |= (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_5:
    `vector destructor iterator'(
      (char *)&v8,
      112LL,
      2LL,
      (void (__fastcall *)(char *))GetGILFromFileAttributes_::_5_::_unnamed_type_attribMap_::__unnamed_type_attribMap_);
  }
}
