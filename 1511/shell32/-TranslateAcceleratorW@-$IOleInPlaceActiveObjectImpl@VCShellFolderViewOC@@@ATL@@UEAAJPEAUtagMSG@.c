/*
 * XREFs of ?TranslateAcceleratorW@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUtagMSG@@@Z @ 0x1804BE4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?InternalGetSite@CComControlBase@ATL@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804BCD20 (-InternalGetSite@CComControlBase@ATL@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

_BOOL8 __fastcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::TranslateAcceleratorW(
        __int64 a1,
        const struct _GUID *a2)
{
  __int64 v3; // rcx
  int Site; // eax
  __int64 v5; // rbx
  int v6; // ecx
  unsigned int v7; // esi
  int v8; // eax
  BOOL v9; // esi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
    v3 = a1 - 272;
  else
    v3 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Site = ATL::CComControlBase::InternalGetSite((ATL::CComControlBase *)(v3 + 64), a2, (void **)SecuritySet);
  v5 = *(_QWORD *)SecuritySet;
  v6 = Site;
  if ( Site >= 0 )
  {
    if ( *(_QWORD *)SecuritySet )
    {
      v7 = GetKeyState(16) < 0;
      if ( GetKeyState(17) < 0 )
        v7 += 2;
      if ( GetKeyState(18) < 0 )
        v7 += 4;
      v8 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, _QWORD))(**(_QWORD **)SecuritySet + 56LL))(
             *(_QWORD *)SecuritySet,
             a2,
             v7);
      v5 = *(_QWORD *)SecuritySet;
      v6 = v8;
    }
    else
    {
      v6 = 1;
    }
  }
  v9 = v6 != 0;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v9;
}
