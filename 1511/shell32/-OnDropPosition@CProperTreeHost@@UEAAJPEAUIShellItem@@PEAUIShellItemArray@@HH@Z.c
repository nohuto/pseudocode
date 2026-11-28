/*
 * XREFs of ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x180411400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180023220 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x1804104FC (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z @ 0x1804109F4 (-IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnDropPosition(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        unsigned int a4,
        int a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  int FirstUnpinnedPosition; // eax
  CProperTreeHost *v16; // rcx
  int InitializedDestinationList; // eax
  __int64 v18; // rdx
  int v20[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h] BYREF
  int v22; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a3->lpVtbl->GetCount)(a3, &v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( v22 != 1 )
    {
      v9 = -2147418113;
      v11 = 1989LL;
      v10 = 2147549183LL;
      goto LABEL_3;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
    v12 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a3->lpVtbl->GetItemAt)(a3, 0LL, &v21);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 1992LL;
LABEL_12:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)v13);
LABEL_20:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
      return v9;
    }
    FirstUnpinnedPosition = CProperTreeHost::FindFirstUnpinnedPosition((CProperTreeHost *)((char *)this - 352), v20);
    v9 = FirstUnpinnedPosition;
    if ( FirstUnpinnedPosition < 0 )
    {
      v13 = (unsigned int)FirstUnpinnedPosition;
      v14 = 1996LL;
      goto LABEL_12;
    }
    if ( !CProperTreeHost::IsValidDropPosition(v16, v20[0], a4, a5) )
    {
      v9 = -2147024809;
      v14 = 1997LL;
      v13 = 2147942487LL;
      goto LABEL_12;
    }
    *(_QWORD *)v20 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v20);
    InitializedDestinationList = GetInitializedDestinationList(0, v20);
    v9 = InitializedDestinationList;
    if ( InitializedDestinationList >= 0 )
    {
      InitializedDestinationList = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)v20 + 56LL))(
                                     *(_QWORD *)v20,
                                     v21,
                                     a4);
      v9 = InitializedDestinationList;
      if ( InitializedDestinationList >= 0 )
      {
        v9 = 0;
        goto LABEL_19;
      }
      v18 = 2002LL;
    }
    else
    {
      v18 = 2001LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)InitializedDestinationList);
LABEL_19:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v20);
    goto LABEL_20;
  }
  v10 = (unsigned int)v8;
  v11 = 1988LL;
LABEL_3:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)v10);
  return v9;
}
