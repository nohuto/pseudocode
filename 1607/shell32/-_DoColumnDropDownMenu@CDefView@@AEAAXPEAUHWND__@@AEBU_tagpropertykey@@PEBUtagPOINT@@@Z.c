/*
 * XREFs of ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18028A498
 * Callers:
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802839E0 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007C33C (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x180280634 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x18028D8F4 (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 *     CFilterControl_CreateInstance @ 0x180290320 (CFilterControl_CreateInstance.c)
 *     CFilterEventSink_CreateInstance @ 0x18044C660 (CFilterEventSink_CreateInstance.c)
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
  struct IUnknownVtbl *v14; // rax
  IUnknown *v15; // rcx
  struct IUnknownVtbl *v16; // rcx
  void (*Release)(void); // rax
  struct IUnknownVtbl *v18; // rcx
  __int64 v19; // r8
  struct IUnknownVtbl *v20; // rdx
  CDefView *v21; // rcx
  __int64 v22; // [rsp+30h] [rbp-69h]
  struct IFilterCondition *v23[2]; // [rsp+60h] [rbp-39h] BYREF
  GUID v24; // [rsp+70h] [rbp-29h] BYREF
  DWORD pid; // [rsp+80h] [rbp-19h]
  IUnknown *punk; // [rsp+90h] [rbp-9h] BYREF
  __int64 v27; // [rsp+98h] [rbp-1h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+A8h] [rbp+Fh] BYREF

  v4 = (__int64 *)&punkSite[127];
  lpVtbl = punkSite[127].lpVtbl;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 8))(lpVtbl);
    SafeRelease<IViewSettings>(v4);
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
        v23[0] = 0LL;
        GetFilterProperty((const ITEMIDLIST *)v12, v11, a3, v23);
        GetClientRect((HWND)punkSite[80].lpVtbl, &Rect);
        fmtid = a3->fmtid;
        v22 = (__int64)*a4;
        pid = a3->pid;
        v14 = punk->lpVtbl;
        v24 = fmtid;
        if ( ((int (__fastcall *)(IUnknown *, _QWORD, GUID *, _QWORD, int, HWND, __int64, int, _DWORD, IUnknown *, struct IFilterCondition *))v14[1].QueryInterface)(
               punk,
               0LL,
               &v24,
               0LL,
               1,
               a2,
               v22,
               Rect.bottom - Rect.top,
               0,
               punkSite + 31,
               v23[0]) >= 0 )
        {
          v15 = punk;
          *v4 = (__int64)punk;
          ((void (__fastcall *)(IUnknown *))v15->lpVtbl->AddRef)(v15);
          if ( (unsigned int)operator==((__int64)&punkSite[146], (__int64)a3) )
          {
            v16 = punkSite[151].lpVtbl;
            if ( v16
              && (*((int (__fastcall **)(struct IUnknownVtbl *, __int64 *))v16->QueryInterface + 3))(v16, &v27) >= 0
              && (_DWORD)v27 )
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
            v28 = 0LL;
            if ( (*(int (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))v18->QueryInterface)(
                   v18,
                   &GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36,
                   &v28) >= 0 )
            {
              v20 = punkSite[79].lpVtbl;
              v27 = 0LL;
              if ( (int)CFilterEventSink_CreateInstance(&punkSite[43], v20, v19, &v27) >= 0 )
              {
                *(GUID *)((char *)&punkSite[148].lpVtbl + 4) = a3->fmtid;
                HIDWORD(punkSite[150].lpVtbl) = a3->pid;
                CDefView::_SendPerfTrackFilters(v21, 1, a3);
                (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, __int64))(*(_QWORD *)v28 + 24LL))(
                  v28,
                  a3,
                  v27);
              }
              if ( v27 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
            }
            if ( !v28 )
              goto LABEL_23;
            Release = *(void (**)(void))(*(_QWORD *)v28 + 16LL);
          }
          Release();
        }
LABEL_23:
        SafeRelease<IShellItemArray>((__int64 *)v23);
        goto LABEL_24;
      }
    }
  }
}
