/*
 * XREFs of ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802F81C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180044D7C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046CD8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180047CD0 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800564B4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1800A6A84 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     BindCtx_GetMode @ 0x1800C3E80 (BindCtx_GetMode.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18018F0A0 (-BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?BindCtx_GetFolderEnumMode@@YA?AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z @ 0x1802D7548 (-BindCtx_GetFolderEnumMode@@YA-AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z.c)
 *     ?CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F71CC (-CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_EN.c)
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
  __int64 v10; // rdx
  __int64 v11; // rcx
  int Segment; // ebx
  __int64 v13; // rax
  unsigned int v14; // r14d
  unsigned __int64 v15; // r8
  unsigned __int16 *v16; // r14
  enum FOLDER_ENUM_MODE FolderEnumMode; // eax
  const unsigned __int16 *v18; // r8
  LPVOID v19; // r15
  struct _ITEMIDLIST_ABSOLUTE *v20; // rdi
  struct IObjectWithOwner *v21; // rcx
  struct IObjectWithOwner *v25; // [rsp+50h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-29h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-21h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v28; // [rsp+68h] [rbp-19h] BYREF

  *a6 = 0LL;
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
    v13 = -1LL;
    do
      ++v13;
    while ( a4[v13] );
    v14 = v13 + 1;
    Segment = _AllocStringWorker<CTLocalAllocPolicy>(
                v11,
                v10,
                0LL,
                (unsigned int)(v13 + 1),
                1LL,
                (STRSAFE_LPWSTR *)&hMem);
    if ( Segment >= 0 )
    {
      v15 = v14;
      pv = a4;
      v16 = (unsigned __int16 *)hMem;
      Segment = NextSegment((const unsigned __int16 **)&pv, (unsigned __int16 *)hMem, v15, 0);
      if ( Segment >= 0 )
      {
        FolderEnumMode = (unsigned int)BindCtx_GetFolderEnumMode(a3);
        Segment = COtherUsersFolder::CreateItemFromData(
                    (COtherUsersFolder *)((char *)this - 24),
                    v16,
                    v18,
                    v25,
                    a3,
                    FolderEnumMode,
                    &v28);
        if ( Segment >= 0 )
        {
          v19 = pv;
          if ( pv )
          {
            v20 = v28;
            Segment = COtherUsersFolder::BindToObject(this, v28, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &hMem);
            if ( Segment >= 0 )
            {
              Segment = (*(__int64 (__fastcall **)(HLOCAL, HWND, struct IBindCtx *, LPVOID, _QWORD, LPVOID *, unsigned int *))(*(_QWORD *)hMem + 24LL))(
                          hMem,
                          a2,
                          a3,
                          v19,
                          0LL,
                          &pv,
                          a7);
              if ( Segment >= 0 )
              {
                Segment = SHILCombine((const ITEMIDLIST *)v20, (const ITEMIDLIST *)pv, a6);
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
            }
          }
          else
          {
            if ( a7 )
              COtherUsersFolder::GetAttributesOf(this, 1u, &v28, a7);
            v20 = 0LL;
            *a6 = v28;
          }
          CoTaskMemFree(v20);
        }
      }
      LocalFree(v16);
    }
  }
  v21 = v25;
  v25 = 0LL;
  if ( v21 )
    (*(void (__fastcall **)(struct IObjectWithOwner *))(*(_QWORD *)v21 + 16LL))(v21);
  return (unsigned int)Segment;
}
