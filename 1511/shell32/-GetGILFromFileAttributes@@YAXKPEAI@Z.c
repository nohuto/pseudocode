/*
 * XREFs of ?GetGILFromFileAttributes@@YAXKPEAI@Z @ 0x18046026C
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18015E9D0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z @ 0x180421998 (-InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804249D0 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z @ 0x180461330 (-_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z.c)
 * Callees:
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x1800A2F80 (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x1800E0528 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall GetGILFromFileAttributes(unsigned __int16 a1, unsigned int *a2)
{
  BOOL *p_SecuritySet; // rcx
  __int64 v5; // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-F8h] BYREF
  _QWORD v7[13]; // [rsp+28h] [rbp-F0h] BYREF
  __int16 v8; // [rsp+90h] [rbp-88h]
  _QWORD v9[13]; // [rsp+98h] [rbp-80h] BYREF
  __int64 v10; // [rsp+100h] [rbp-18h] BYREF

  if ( IsEncryptedFileOverlayEnabled() )
  {
    p_SecuritySet = &SecuritySet;
    LOWORD(SecuritySet) = 0x4000;
    v7[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_6d2d71cc8d375bdfd4587634b841f552_,0>,wistd::details::function_allocator<wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v7[12] = v7;
    v8 = 2048;
    v9[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_644e6f6d123f869d329f34f8eb7cdd34_,0>,wistd::details::function_allocator<wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v9[12] = v9;
    while ( (*(_WORD *)p_SecuritySet & a1) == 0 )
    {
      p_SecuritySet += 28;
      if ( p_SecuritySet == (BOOL *)&v10 )
        goto LABEL_9;
    }
    v5 = *((_QWORD *)p_SecuritySet + 13);
    if ( !v5 )
      __fastfail(7u);
    *a2 |= (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 16LL))(*((_QWORD *)p_SecuritySet + 13));
LABEL_9:
    `vector destructor iterator'(
      (char *)&SecuritySet,
      112LL,
      2,
      `GetGILFromFileAttributes'::`5'::_unnamed_type_attribMap_::~_unnamed_type_attribMap_);
  }
}
