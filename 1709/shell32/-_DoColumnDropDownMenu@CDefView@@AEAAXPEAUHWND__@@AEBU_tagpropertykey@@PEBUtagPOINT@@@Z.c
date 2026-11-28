/*
 * XREFs of ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801CE1B4
 * Callers:
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801C5ED0 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007E8F4 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18007FAA0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1801C176C (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x1801D609C (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 *     CFilterControl_CreateInstance @ 0x1801D9290 (CFilterControl_CreateInstance.c)
 *     CFilterEventSink_CreateInstance @ 0x1803BE5E0 (CFilterEventSink_CreateInstance.c)
 */

void __fastcall CDefView::_DoColumnDropDownMenu(
        IUnknown *punkSite,
        HWND a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4)
{
  __int64 *v4; // rsi
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v10; // rax
  struct IShellFolder *v11; // rdx
  struct IUnknownVtbl *v12; // rcx
  GUID fmtid; // xmm0
  struct IUnknownVtbl *v14; // rdx
  IUnknown *v15; // rcx
  struct IUnknownVtbl *v16; // rcx
  void (*Release)(void); // rax
  struct IUnknownVtbl *v18; // rcx
  __int64 v19; // r8
  CDefView *v20; // rcx
  struct IFilterCondition *v21[2]; // [rsp+60h] [rbp-39h] BYREF
  GUID v22; // [rsp+70h] [rbp-29h] BYREF
  DWORD pid; // [rsp+80h] [rbp-19h]
  IUnknown *punk; // [rsp+90h] [rbp-9h] BYREF
  __int64 v25; // [rsp+98h] [rbp-1h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+A8h] [rbp+Fh] BYREF

  v4 = (__int64 *)&punkSite[127];
  lpVtbl = punkSite[127].lpVtbl;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 8))(lpVtbl);
    SafeRelease<IUpdatableItemSet>(v4);
  }
  if ( (IViewSettings_GetFolderFlags((struct IViewSettings *)punkSite[163].lpVtbl) & 0x400000) == 0 )
  {
    v10 = punkSite[90].lpVtbl;
    if ( v10 )
    {
      if ( LOWORD(v10->QueryInterface)
        && (int)CFilterControl_CreateInstance(0LL, &GUID_325beba8_416c_4cee_9b12_42aec041b83d, &punk) >= 0 )
      {
        if ( IUnknown_SetSite(punk, punkSite) < 0 )
        {
LABEL_24:
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          return;
        }
        v11 = (struct IShellFolder *)punkSite[67].lpVtbl;
        v12 = punkSite[90].lpVtbl;
        v21[0] = 0LL;
        GetFilterProperty((const ITEMIDLIST *)v12, v11, a3, v21);
        GetClientRect((HWND)punkSite[80].lpVtbl, &Rect);
        fmtid = a3->fmtid;
        v14 = punk->lpVtbl;
        pid = a3->pid;
        v22 = fmtid;
        if ( ((int (__fastcall *)(IUnknown *, _QWORD, GUID *, _QWORD, int, HWND, _QWORD, int, _DWORD, unsigned __int64, struct IFilterCondition *))v14[1].QueryInterface)(
               punk,
               0LL,
               &v22,
               0LL,
               1,
               a2,
               *a4,
               Rect.bottom - Rect.top,
               0,
               (unsigned __int64)&punkSite[31] & -(__int64)(punkSite != 0LL),
               v21[0]) >= 0 )
        {
          v15 = punk;
          *v4 = (__int64)punk;
          ((void (__fastcall *)(IUnknown *))v15->lpVtbl->AddRef)(v15);
          if ( (unsigned int)operator==((__int64)&punkSite[146], (__int64)a3) )
          {
            v16 = punkSite[151].lpVtbl;
            if ( v16
              && (*((int (__fastcall **)(struct IUnknownVtbl *, __int64 *))v16->QueryInterface + 3))(v16, &v25) >= 0
              && (_DWORD)v25 )
            {
              ((void (__fastcall *)(IUnknown *, _QWORD, struct IUnknownVtbl *))punk->lpVtbl[1].Release)(
                punk,
                0LL,
                punkSite[151].lpVtbl);
              goto LABEL_23;
            }
            Release = (void (*)(void))punk->lpVtbl[2].Release;
          }
          else
          {
            v18 = punkSite[154].lpVtbl;
            v26 = 0LL;
            if ( (*(int (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))v18->QueryInterface)(
                   v18,
                   &GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36,
                   &v26) >= 0 )
            {
              v25 = 0LL;
              if ( (int)CFilterEventSink_CreateInstance(
                          (unsigned __int64)&punkSite[43] & -(__int64)(punkSite != 0LL),
                          punkSite[79].lpVtbl,
                          v19,
                          &v25) >= 0 )
              {
                *(GUID *)((char *)&punkSite[148].lpVtbl + 4) = a3->fmtid;
                HIDWORD(punkSite[150].lpVtbl) = a3->pid;
                CDefView::_SendPerfTrackFilters(v20, 1, a3);
                (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, __int64))(*(_QWORD *)v26 + 24LL))(
                  v26,
                  a3,
                  v25);
              }
              if ( v25 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
            }
            if ( !v26 )
              goto LABEL_23;
            Release = *(void (**)(void))(*(_QWORD *)v26 + 16LL);
          }
          Release();
        }
LABEL_23:
        SafeRelease<IShellItemArray>((__int64 *)v21);
        goto LABEL_24;
      }
    }
  }
}
