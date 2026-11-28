/*
 * XREFs of ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x18045ACC0
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18033B9E4 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x18045A6AC (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ @ 0x1803C7480 (-Release@CEnumExplorerCommandOverDPA@@UEAAKXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(
        CFilePropSheetPage *this,
        const unsigned __int16 *a2)
{
  CEnumExplorerCommandOverDPA *v4; // rax
  CEnumExplorerCommandOverDPA *v5; // rsi
  unsigned int v6; // ebp
  HRESULT Instance; // r14d
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (CEnumExplorerCommandOverDPA *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v5 = v4;
  v6 = 1;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *(_QWORD *)v4 = &CFolderAttribTreeWalker::`vftable';
    *((_QWORD *)v4 + 2) = this;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return 0;
  Instance = CoCreateInstance(
               &CLSID_CShellTreeWalker,
               0LL,
               1u,
               &GUID_95ce8410_7027_11d1_b879_006008059382,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, const unsigned __int16 *))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 8LL,
                 a2);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  CEnumExplorerCommandOverDPA::Release(v5);
  if ( Instance < 0 )
    return 0;
  return v6;
}
