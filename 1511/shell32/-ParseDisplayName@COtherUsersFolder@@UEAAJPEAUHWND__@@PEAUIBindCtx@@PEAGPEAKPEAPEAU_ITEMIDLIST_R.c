/*
 * XREFs of ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802D6D00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180092F80 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_GetMode @ 0x1800DDA94 (BindCtx_GetMode.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E1028 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x180119CDC (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180211BB0 (-BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D5B50 (-CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_EN.c)
 *     BindCtx_GetFolderEnumMode @ 0x18051F2C8 (BindCtx_GetFolderEnumMode.c)
 */

__int64 __fastcall COtherUsersFolder::ParseDisplayName(
        COtherUsersFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  __int64 v9; // rdx
  void *v10; // rcx
  int Segment; // esi
  __int64 v12; // rax
  unsigned int v13; // r14d
  enum FOLDER_ENUM_MODE FolderEnumMode; // eax
  COtherUsersFolder *v15; // rbx
  const unsigned __int16 *v16; // r8
  LPVOID v17; // r13
  struct _ITEMIDLIST_ABSOLUTE *v18; // r14
  struct IObjectWithOwner *v19; // rdi
  HLOCAL hMem; // [rsp+40h] [rbp-41h] BYREF
  unsigned int *v22; // [rsp+48h] [rbp-39h]
  struct _ITEMIDLIST_ABSOLUTE **v23; // [rsp+50h] [rbp-31h]
  HWND v24; // [rsp+58h] [rbp-29h]
  struct IObjectWithOwner *v25; // [rsp+60h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-19h] BYREF
  BOOL v27[2]; // [rsp+70h] [rbp-11h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v28; // [rsp+78h] [rbp-9h] BYREF

  *(_QWORD *)v27 = this;
  *a6 = 0LL;
  v24 = a2;
  v23 = a6;
  v22 = a7;
  if ( a5 )
    *a5 = 0;
  v25 = 0LL;
  if ( (int)GetObjectFromBindCtx(
              a3,
              L"UsersFilesDescription",
              &GUID_bf93d219_9b34_44e2_a410_c83b0e24a6c8,
              (void **)&v25) < 0 )
    GetObjectFromBindCtx(a3, L"ObjectWithOwner", &GUID_bf93d219_9b34_44e2_a410_c83b0e24a6c8, (void **)&v25);
  Segment = -2147467263;
  if ( v25 || (unsigned int)BindCtx_GetMode((__int64)a3, 0) == 4096 || !StrCmpICW(L"$CurrentUser$", a4) )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a4[v12] );
    v13 = v12 + 1;
    Segment = _AllocStringWorker<CTLocalAllocPolicy>(v10, v9, 0LL, (unsigned int)(v12 + 1), 1LL, &hMem);
    if ( Segment >= 0 )
    {
      pv = a4;
      Segment = NextSegment((const unsigned __int16 **)&pv, (unsigned __int16 *)hMem, v13, 0);
      if ( Segment >= 0 )
      {
        FolderEnumMode = (unsigned int)BindCtx_GetFolderEnumMode(a3);
        v15 = *(COtherUsersFolder **)v27;
        Segment = COtherUsersFolder::CreateItemFromData(
                    (COtherUsersFolder *)(*(_QWORD *)v27 - 24LL),
                    (unsigned __int16 *)hMem,
                    v16,
                    v25,
                    a3,
                    FolderEnumMode,
                    &v28);
        if ( Segment >= 0 )
        {
          v17 = pv;
          if ( pv )
          {
            v18 = v28;
            Segment = COtherUsersFolder::BindToObject(
                        v15,
                        v28,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        (void **)v27);
            if ( Segment >= 0 )
            {
              Segment = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IBindCtx *, LPVOID, _QWORD, LPVOID *, unsigned int *))(**(_QWORD **)v27 + 24LL))(
                          *(_QWORD *)v27,
                          v24,
                          a3,
                          v17,
                          0LL,
                          &pv,
                          v22);
              if ( Segment >= 0 )
              {
                Segment = SHILCombine((const ITEMIDLIST *)v18, (const ITEMIDLIST *)pv, v23);
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v27 + 16LL))(*(_QWORD *)v27);
            }
          }
          else
          {
            if ( v22 )
              COtherUsersFolder::GetAttributesOf(v15, 1u, &v28, v22);
            v18 = 0LL;
            *a6 = v28;
          }
          CoTaskMemFree(v18);
        }
      }
      LocalFree(hMem);
    }
  }
  v19 = v25;
  v25 = 0LL;
  if ( v19 )
    (*(void (__fastcall **)(struct IObjectWithOwner *))(*(_QWORD *)v19 + 16LL))(v19);
  return (unsigned int)Segment;
}
