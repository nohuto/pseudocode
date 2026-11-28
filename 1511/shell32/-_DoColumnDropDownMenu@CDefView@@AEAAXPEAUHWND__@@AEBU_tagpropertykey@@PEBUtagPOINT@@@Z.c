/*
 * XREFs of ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802B4E48
 * Callers:
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802ADC60 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x1802BB7EC (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 *     CFilterControl_CreateInstance @ 0x1802E5CD0 (CFilterControl_CreateInstance.c)
 *     CFilterEventSink_CreateInstance @ 0x18044E5CC (CFilterEventSink_CreateInstance.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x180501180 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 */

void __fastcall CDefView::_DoColumnDropDownMenu(
        IUnknown *punkSite,
        HWND a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4)
{
  __int64 *v4; // r12
  struct IUnknownVtbl *lpVtbl; // rdi
  struct IUnknownVtbl *v8; // rax
  struct IShellFolder *v9; // rdx
  struct IUnknownVtbl *v10; // rcx
  GUID fmtid; // xmm0
  struct IUnknownVtbl *v12; // rax
  IUnknown *v13; // rdi
  struct IUnknownVtbl *v14; // rdi
  struct IUnknownVtbl *v15; // rdi
  struct IUnknownVtbl *v16; // rdx
  CDefView *v17; // rcx
  struct IFilterCondition *v18[2]; // [rsp+60h] [rbp-49h] BYREF
  GUID v19; // [rsp+70h] [rbp-39h] BYREF
  DWORD pid; // [rsp+80h] [rbp-29h]
  IUnknown *punk; // [rsp+90h] [rbp-19h] BYREF
  HWND v22; // [rsp+98h] [rbp-11h] BYREF
  const struct tagPOINT *v23; // [rsp+A0h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+A8h] [rbp-1h] BYREF

  v4 = (__int64 *)&punkSite[127];
  v23 = a4;
  lpVtbl = punkSite[127].lpVtbl;
  v22 = a2;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 8))(lpVtbl);
    SafeRelease<IUpdatableItemSet>(v4);
  }
  if ( !(IViewSettings_GetFolderFlags((struct IViewSettings *)punkSite[163].lpVtbl) & 0x400000) )
  {
    v8 = punkSite[90].lpVtbl;
    if ( v8 )
    {
      if ( LOWORD(v8->QueryInterface)
        && (int)CFilterControl_CreateInstance(0LL, &GUID_325beba8_416c_4cee_9b12_42aec041b83d, &punk) >= 0 )
      {
        if ( IUnknown_SetSite(punk, punkSite) >= 0 )
        {
          v9 = (struct IShellFolder *)punkSite[67].lpVtbl;
          v10 = punkSite[90].lpVtbl;
          v18[0] = 0LL;
          GetFilterProperty((const struct _ITEMIDLIST_ABSOLUTE *)v10, v9, a3, v18);
          GetClientRect((HWND)punkSite[80].lpVtbl, &Rect);
          fmtid = a3->fmtid;
          pid = a3->pid;
          v12 = punk->lpVtbl;
          v19 = fmtid;
          if ( ((__int64 (__fastcall *)(IUnknown *, _QWORD, _OWORD *, _QWORD, int, HWND, _QWORD, int, _DWORD, IUnknown *, struct IFilterCondition *))v12[1].QueryInterface)(
                 punk,
                 0LL,
                 &v19,
                 0LL,
                 1,
                 v22,
                 *v23,
                 Rect.bottom - Rect.top,
                 0,
                 punkSite + 31,
                 v18[0]) >= 0 )
          {
            v13 = punk;
            *v4 = (__int64)punk;
            ((void (__fastcall *)(IUnknown *))v13->lpVtbl->AddRef)(v13);
            if ( (unsigned int)operator==((__int64)&punkSite[146], (__int64)a3) )
            {
              v14 = punkSite[151].lpVtbl;
              if ( v14
                && (*((int (__fastcall **)(struct IUnknownVtbl *, HWND *))v14->QueryInterface + 3))(
                     punkSite[151].lpVtbl,
                     &v22) >= 0
                && (_DWORD)v22 )
              {
                ((void (__fastcall *)(IUnknown *, _QWORD, struct IUnknownVtbl *))punk->lpVtbl[1].Release)(
                  punk,
                  0LL,
                  punkSite[151].lpVtbl);
              }
              else
              {
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl[2].Release)(punk);
              }
            }
            else
            {
              v15 = punkSite[154].lpVtbl;
              v23 = 0LL;
              if ( (*(int (__fastcall **)(struct IUnknownVtbl *, GUID *, const struct tagPOINT **))v15->QueryInterface)(
                     v15,
                     &GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36,
                     &v23) >= 0 )
              {
                v16 = punkSite[79].lpVtbl;
                v22 = 0LL;
                if ( (int)CFilterEventSink_CreateInstance((struct IFilterCreationCallback *)&punkSite[43], (HWND)v16) >= 0 )
                {
                  *(GUID *)((char *)&punkSite[148].lpVtbl + 4) = a3->fmtid;
                  HIDWORD(punkSite[150].lpVtbl) = a3->pid;
                  CDefView::_SendPerfTrackFilters(v17, 1, a3);
                  (*(void (__fastcall **)(const struct tagPOINT *, const struct _tagpropertykey *, HWND))(*(_QWORD *)v23 + 24LL))(
                    v23,
                    a3,
                    v22);
                }
                if ( v22 )
                  (*(void (__fastcall **)(HWND))(*(_QWORD *)v22 + 16LL))(v22);
              }
              if ( v23 )
                (*(void (__fastcall **)(const struct tagPOINT *))(*(_QWORD *)v23 + 16LL))(v23);
            }
          }
          SafeRelease<IShellItemArray>((__int64 *)v18);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
  }
}
