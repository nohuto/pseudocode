/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803BD3C0
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1803BD0E0 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x1800AB6AC (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AB768 (--0-$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x1800AE1DC (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x180253B44 (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x1803BC9B4 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803BCA54 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1803BCDE4 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803BCE40 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803BD16C (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x1803BDD04 (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ.c)
 *     CreateStoreIcon @ 0x1803BE688 (CreateStoreIcon.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x180509890 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 *     CreateBitmapFromIcon @ 0x180509BF0 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall COpenWithMenu::InitMenuPopup(COpenWithMenu *this, HMENU a2)
{
  struct OpenWithTelemetry *v4; // rax
  unsigned int v5; // ebx
  HDPA v6; // rax
  HDPA *v7; // r15
  HDPA v8; // rax
  int v9; // eax
  int v10; // r12d
  int v11; // r13d
  char *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  struct IAssocHandler **v20; // r13
  HBITMAP v21; // r13
  struct _DPA *v22; // rcx
  UINT MenuItemCount; // eax
  _WORD *v24; // rax
  UINT v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // eax
  int v32; // edx
  UINT v33; // eax
  BOOL inserted; // eax
  struct tagSIZE v35; // rcx
  UINT v36; // eax
  struct HBITMAP__ v38[2]; // [rsp+30h] [rbp-D0h] BYREF
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  MENUITEMINFOW v40; // [rsp+90h] [rbp-70h] BYREF
  struct tagSIZE v41; // [rsp+E0h] [rbp-20h] BYREF
  struct tagSIZE Ptr; // [rsp+E8h] [rbp-18h] BYREF
  HANDLE h; // [rsp+F0h] [rbp-10h] BYREF
  MENUINFO v44; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v45[40]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR Buffer[80]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v4 = OpenWithTelemetry::Instance();
  wil::ActivityBase<1,0,5>::ActivityBase<1,0,5>(
    (struct wil::details::IFailureCallback *)v45,
    *((_QWORD *)v4 + 1),
    (__int64)"OpenWithMenuInitMenuPopup");
  v45[0] = &OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v45);
  v5 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v6 = g_pfn_DPA_Create(4), v7 = (HDPA *)((char *)this + 72), (*((_QWORD *)this + 9) = v6) == 0LL)
    || (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0 )
  {
    v32 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_37:
    wil::ActivityBase<1,0,5>::Stop((__int64)v45, v32);
    goto LABEL_38;
  }
  v8 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 13) = v8;
  if ( v8 )
  {
    DeleteMenu(a2, 0, 0x400u);
    if ( *v7 )
      v9 = *(_DWORD *)*v7;
    else
      v9 = 0;
    if ( v9 >= 16 )
    {
      v10 = 16;
    }
    else if ( *v7 )
    {
      v10 = *(_DWORD *)*v7;
    }
    else
    {
      v10 = 0;
    }
    v38[0].unused = 0;
    v11 = 0;
    if ( v10 > 0 )
    {
      while ( 1 )
      {
        v12 = (char *)LocalAlloc(0x40u, 0x228uLL);
        if ( !v12 )
          break;
        Ptr = (struct tagSIZE)g_pfn_DPA_GetPtr(*v7, v11);
        EscapeAcceleratorsInName(v12 + 16, v13, *(char **)(*(_QWORD *)&Ptr + 16LL));
        *(_DWORD *)v12 = -1441927155;
        *((_QWORD *)v12 + 1) = v12 + 16;
        *((_DWORD *)v12 + 1) = lstrlenW((LPCWSTR)v12 + 8);
        *((_DWORD *)v12 + 134) = v11;
        *((_QWORD *)v12 + 68) = 0LL;
        v41.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15, v14, v16) + 48);
        v19 = Global_WindowsStorage_Untyped_rgshil((unsigned int)v41.cx, v17, v18);
        v20 = (struct IAssocHandler **)Ptr;
        h = 0LL;
        v41.cy = *(_DWORD *)(v19 + 52);
        CAppInfo::IconIndex(*(CAppInfo **)&Ptr);
        if ( (int)CreateBitmapFromIcon(0LL, (__int64)&h) >= 0
          && *v20
          && GetModernAppBackgroundColorFromHandler(*v20, (unsigned int *)&v38[1]) >= 0 )
        {
          v21 = (HBITMAP)h;
          Ptr = 0LL;
          if ( (int)GDIHelpers::AddBackgroundForIcon(h, &v38[1].unused, (LONG *)&v41, &v41, &v41, &Ptr) >= 0 )
          {
            v21 = (HBITMAP)Ptr;
            Ptr = 0LL;
            CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(&h);
          }
          CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&Ptr);
        }
        else
        {
          v21 = (HBITMAP)h;
        }
        h = 0LL;
        *((_QWORD *)v12 + 68) = v21;
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.wID = *((_DWORD *)this + 17) + v38[0].unused + 2;
        v22 = (struct _DPA *)*((_QWORD *)this + 13);
        *(_QWORD *)&mi.fMask = 482LL;
        mi.dwItemData = (ULONG_PTR)v12;
        mi.dwTypeData = (LPWSTR)(v12 + 16);
        mi.hbmpItem = v21;
        if ( DPA_InsertPtr(v22, 0x7FFFFFFF, v12) == -1 )
        {
          LocalFree(v12);
          wil::ActivityBase<1,0,5>::Stop((__int64)v45, -2147024882);
          CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(&h);
          goto LABEL_38;
        }
        MenuItemCount = GetMenuItemCount(a2);
        InsertMenuItemW(a2, MenuItemCount, 1, &mi);
        CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(&h);
        v11 = v38[0].unused + 1;
        v38[0].unused = v11;
        if ( v11 >= v10 )
          goto LABEL_24;
      }
      v32 = -2147024882;
      goto LABEL_37;
    }
LABEL_24:
    AppendMenuW(a2, 0x800u, 0LL, 0LL);
    v24 = (_WORD *)*((_QWORD *)this + 12);
    if ( v24 && *v24 == 46 && v24[1] )
    {
      LoadStringW(g_hinst, 0x1506u, Buffer, 80);
      memset_0(&mi, 0, sizeof(mi));
      v25 = *((_DWORD *)this + 17) + 1;
      mi.cbSize = 80;
      mi.wID = v25;
      mi.dwTypeData = Buffer;
      mi.fMask = 66;
      v41 = 0LL;
      Ptr.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v27, v26, v28) + 48);
      Ptr.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)Ptr.cx, v29, v30) + 52);
      v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD))CreateStoreIcon)(Ptr, &v41);
      if ( v31 >= 0 )
      {
        mi.fMask |= 0x80u;
        mi.hbmpItem = (HBITMAP)v41;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          801LL,
          (__int64)"shell\\shell32\\openwithmenu.cpp",
          (const char *)(unsigned int)v31);
      }
      v33 = GetMenuItemCount(a2);
      inserted = InsertMenuItemW(a2, v33, 1, &mi);
      v35 = v41;
      if ( inserted )
        v35 = 0LL;
      v41 = v35;
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v41);
    }
    LoadStringW(g_hinst, 0x1502u, Buffer, 80);
    memset_0(&v40, 0, sizeof(v40));
    v40.wID = *((_DWORD *)this + 17);
    v40.dwTypeData = Buffer;
    v40.cbSize = 80;
    *(_QWORD *)&v40.fMask = 50LL;
    v36 = GetMenuItemCount(a2);
    InsertMenuItemW(a2, v36, 1, &v40);
    *((_DWORD *)this + 16) = 0;
    v44.cbSize = 40;
    memset_0(&v44.fMask, 0, 0x24uLL);
    v44.fMask = 16;
    v44.dwStyle = 0x4000000;
    SetMenuInfo(a2, &v44);
    wil::ActivityBase<1,0,5>::Stop((__int64)v45, 0);
    v5 = 1;
  }
LABEL_38:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v45);
  return v5;
}
