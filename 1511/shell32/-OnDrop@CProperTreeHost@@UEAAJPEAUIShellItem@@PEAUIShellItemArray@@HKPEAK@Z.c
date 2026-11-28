/*
 * XREFs of ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1804111E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180023220 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x1800A2254 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x1804104FC (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnDrop(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        int a4)
{
  CProperTreeHost *v4; // r12
  int FirstUnpinnedPosition; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  int InitializedDestinationList; // eax
  unsigned int v15; // edi
  __int64 v16; // rdx
  unsigned int v17; // esi
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  int v21[2]; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+28h] [rbp-18h] BYREF
  __int64 v23; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v4 = (CProperTreeHost *)((char *)this - 352);
  FirstUnpinnedPosition = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)((char *)this - 352));
  v10 = FirstUnpinnedPosition;
  if ( FirstUnpinnedPosition < 0 )
  {
    v11 = 1944LL;
LABEL_3:
    v12 = (unsigned int)FirstUnpinnedPosition;
LABEL_4:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v12);
    return v10;
  }
  if ( a2
    && (*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, int *))(**((_QWORD **)this + 20) + 56LL))(
         *((_QWORD *)this + 20),
         a2,
         0x10000000LL,
         v21)
    || a4 == -1 )
  {
    return 0LL;
  }
  FirstUnpinnedPosition = CProperTreeHost::FindFirstUnpinnedPosition(v4, v21);
  v10 = FirstUnpinnedPosition;
  if ( FirstUnpinnedPosition < 0 )
  {
    v11 = 1958LL;
    goto LABEL_3;
  }
  if ( a4 > v21[0] )
  {
    v10 = -2147024809;
    v11 = 1959LL;
    v12 = 2147942487LL;
    goto LABEL_4;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
  InitializedDestinationList = GetInitializedDestinationList(0, &v23);
  v15 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v16 = 1963LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)InitializedDestinationList);
    goto LABEL_26;
  }
  InitializedDestinationList = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(
                                 a3,
                                 &v22);
  v15 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v16 = 1965LL;
    goto LABEL_17;
  }
  v17 = 0;
  if ( !v22 )
    goto LABEL_25;
  v18 = v23;
  do
  {
    *(_QWORD *)v21 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v21);
    v19 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, int *))a3->lpVtbl->GetItemAt)(a3, v17, v21);
    v15 = v19;
    if ( v19 < 0 )
    {
      v20 = 1970LL;
      goto LABEL_29;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 56LL))(
            v18,
            *(_QWORD *)v21,
            (unsigned int)a4);
    v15 = v19;
    if ( v19 < 0 )
    {
      v20 = 1971LL;
LABEL_29:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v20,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v21);
      goto LABEL_26;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v21);
    ++v17;
  }
  while ( v17 < v22 );
  if ( v22 )
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
LABEL_25:
  v15 = 0;
LABEL_26:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
  return v15;
}
