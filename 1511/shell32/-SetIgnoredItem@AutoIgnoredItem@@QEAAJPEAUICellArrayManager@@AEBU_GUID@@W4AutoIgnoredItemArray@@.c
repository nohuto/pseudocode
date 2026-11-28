/*
 * XREFs of ?SetIgnoredItem@AutoIgnoredItem@@QEAAJPEAUICellArrayManager@@AEBU_GUID@@W4AutoIgnoredItemArray@@@Z @ 0x1805CBE50
 * Callers:
 *     ?GetGutterHitTarget@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x1805C15D0 (-GetGutterHitTarget@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@PEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180498D28 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ??$As@UICommittedCellArrayManager@@@?$ComPtr@UICellArrayManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICommittedCellArrayManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805C0340 (--$As@UICommittedCellArrayManager@@@-$ComPtr@UICellArrayManager@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 */

__int64 __fastcall AutoIgnoredItem::SetIgnoredItem(__int64 a1, __int64 a2, _OWORD *a3)
{
  _QWORD *v3; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v10 = 0uLL;
  v3 = (_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(a1 + 8) && *(_QWORD *)(a1 + 16) == (_QWORD)v10 && *(_QWORD *)(a1 + 24) == *((_QWORD *)&v10 + 1) )
  {
    *(_DWORD *)a1 = 1;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)(a1 + 8), a2);
    *(_QWORD *)&v10 = 0LL;
    v6 = Microsoft::WRL::ComPtr<ICellArrayManager>::As<ICommittedCellArrayManager>(v3, (__int64 *)&v10);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(*(_QWORD *)v10 + 48LL))(v10, a3);
      if ( v8 >= 0 )
        *(_OWORD *)(a1 + 16) = *a3;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          673LL,
          (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
          (const char *)(unsigned int)v8);
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2A0,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x295,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)0x80070057LL);
  }
  return v7;
}
