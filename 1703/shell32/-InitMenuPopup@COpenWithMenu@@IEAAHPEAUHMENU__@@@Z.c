/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803398C0
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x180339640 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18001B754 (CreateBitmapFromIcon.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180091408 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800914AC (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x180338EEC (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x180338F68 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1803392B8 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180339310 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803396C4 (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x18033A1F4 (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ.c)
 *     CreateStoreIcon @ 0x18033AC4C (CreateStoreIcon.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x18047AFE0 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 */

__int64 __fastcall COpenWithMenu::InitMenuPopup(COpenWithMenu *this, HMENU a2)
{
  unsigned int v4; // esi
  HDPA v5; // rax
  HDPA *v6; // r13
  HDPA v7; // rax
  int v8; // eax
  int v9; // edi
  int v10; // ebx
  char *v11; // r12
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  struct IAssocHandler **v17; // rbx
  unsigned int v18; // eax
  __int64 v19; // r8
  HBITMAP v20; // rbx
  void *v21; // rdi
  struct _DPA *v22; // rcx
  UINT MenuItemCount; // eax
  _WORD *v24; // rax
  UINT v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // eax
  int v30; // edx
  UINT v31; // eax
  BOOL inserted; // eax
  void *v33; // rcx
  UINT v34; // eax
  HBITMAP *v36; // [rsp+30h] [rbp-D0h]
  struct HBITMAP__ v37; // [rsp+38h] [rbp-C8h] BYREF
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  MENUITEMINFOW v39; // [rsp+90h] [rbp-70h] BYREF
  struct tagSIZE v40; // [rsp+E0h] [rbp-20h] BYREF
  HGDIOBJ ho; // [rsp+E8h] [rbp-18h] BYREF
  struct tagSIZE Ptr; // [rsp+F0h] [rbp-10h] BYREF
  MENUINFO v43; // [rsp+F8h] [rbp-8h] BYREF
  RTL_SRWLOCK *v44[40]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR Buffer[80]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v44,
    (__int64)"OpenWithMenuInitMenuPopup");
  v44[0] = (RTL_SRWLOCK *)&OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v44);
  v4 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v5 = g_pfn_DPA_Create(4), v6 = (HDPA *)((char *)this + 72), (*((_QWORD *)this + 9) = v5) == 0LL)
    || (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0 )
  {
    v30 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_43:
    wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v44, v30);
    goto LABEL_44;
  }
  v7 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 13) = v7;
  if ( v7 )
  {
    DeleteMenu(a2, 0, 0x400u);
    if ( *v6 )
      v8 = *(_DWORD *)*v6;
    else
      v8 = 0;
    if ( v8 >= 16 )
    {
      v9 = 16;
    }
    else if ( *v6 )
    {
      v9 = *(_DWORD *)*v6;
    }
    else
    {
      v9 = 0;
    }
    v36 = (HBITMAP *)(unsigned int)v9;
    v10 = 0;
    if ( v9 > 0 )
    {
      while ( 1 )
      {
        v11 = (char *)LocalAlloc(0x40u, 0x228uLL);
        if ( !v11 )
          break;
        Ptr = (struct tagSIZE)g_pfn_DPA_GetPtr(*v6, v10);
        EscapeAcceleratorsInName(v11 + 16, v12, *(char **)(*(_QWORD *)&Ptr + 16LL));
        *(_DWORD *)v11 = -1441927155;
        *((_QWORD *)v11 + 1) = v11 + 16;
        *((_DWORD *)v11 + 1) = lstrlenW((LPCWSTR)v11 + 8);
        *((_DWORD *)v11 + 134) = v10;
        *((_QWORD *)v11 + 68) = 0LL;
        v40.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v14, v13) + 48);
        v16 = Global_WindowsStorage_Untyped_rgshil((unsigned int)v40.cx, v15);
        v17 = (struct IAssocHandler **)Ptr;
        ho = 0LL;
        v40.cy = *(_DWORD *)(v16 + 52);
        v18 = CAppInfo::IconIndex(*(CAppInfo **)&Ptr);
        if ( (int)CreateBitmapFromIcon(0LL, v18, v19, &v40, &ho) >= 0
          && *v17
          && GetModernAppBackgroundColorFromHandler(*v17, (unsigned int *)&v37) >= 0 )
        {
          v20 = (HBITMAP)ho;
          Ptr = 0LL;
          if ( (int)GDIHelpers::AddBackgroundForIcon(ho, &v37, (LONG *)&v40, &v40, &v40, &Ptr) < 0 )
          {
            v21 = (void *)Ptr;
          }
          else
          {
            v21 = 0LL;
            if ( v20 )
              DeleteObject(v20);
            v20 = (HBITMAP)Ptr;
          }
          if ( v21 )
            DeleteObject(v21);
          v9 = (int)v36;
        }
        else
        {
          v20 = (HBITMAP)ho;
        }
        *((_QWORD *)v11 + 68) = v20;
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.wID = *((_DWORD *)this + 17) + HIDWORD(v36) + 2;
        v22 = (struct _DPA *)*((_QWORD *)this + 13);
        *(_QWORD *)&mi.fMask = 482LL;
        mi.dwItemData = (ULONG_PTR)v11;
        mi.dwTypeData = (LPWSTR)(v11 + 16);
        mi.hbmpItem = v20;
        if ( DPA_InsertPtr(v22, 0x7FFFFFFF, v11) == -1 )
        {
          LocalFree(v11);
          break;
        }
        MenuItemCount = GetMenuItemCount(a2);
        InsertMenuItemW(a2, MenuItemCount, 1, &mi);
        v10 = HIDWORD(v36) + 1;
        HIDWORD(v36) = v10;
        if ( v10 >= v9 )
          goto LABEL_28;
      }
      v30 = -2147024882;
      goto LABEL_43;
    }
LABEL_28:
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
      v40 = 0LL;
      LODWORD(ho) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v27, v26) + 48);
      HIDWORD(ho) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)ho, v28) + 52);
      v29 = CreateStoreIcon(ho, &v40);
      if ( v29 >= 0 )
      {
        mi.fMask |= 0x80u;
        mi.hbmpItem = (HBITMAP)v40;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          795LL,
          (__int64)"shell\\shell32\\openwithmenu.cpp",
          (const char *)(unsigned int)v29);
      }
      v31 = GetMenuItemCount(a2);
      inserted = InsertMenuItemW(a2, v31, 1, &mi);
      v33 = (void *)v40;
      v40 = 0LL;
      if ( inserted )
        v33 = 0LL;
      if ( v33 )
        DeleteObject(v33);
    }
    LoadStringW(g_hinst, 0x1502u, Buffer, 80);
    memset_0(&v39, 0, sizeof(v39));
    v39.wID = *((_DWORD *)this + 17);
    v39.dwTypeData = Buffer;
    v39.cbSize = 80;
    *(_QWORD *)&v39.fMask = 50LL;
    v34 = GetMenuItemCount(a2);
    InsertMenuItemW(a2, v34, 1, &v39);
    *((_DWORD *)this + 16) = 0;
    v43.cbSize = 40;
    memset_0(&v43.fMask, 0, 0x24uLL);
    v43.fMask = 16;
    v43.dwStyle = 0x4000000;
    SetMenuInfo(a2, &v43);
    wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v44, 0);
    v4 = 1;
  }
LABEL_44:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v44);
  return v4;
}
