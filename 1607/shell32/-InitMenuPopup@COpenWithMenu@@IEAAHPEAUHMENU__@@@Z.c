/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803CC4FC
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1803CC280 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18002AC20 (CreateBitmapFromIcon.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A9024 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A90CC (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1802B0C34 (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x1803CBBA4 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803CBC28 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1803CBF9C (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803CBFF8 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803CC30C (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x1803CCE70 (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ.c)
 *     CreateStoreIcon @ 0x1803CD7F8 (CreateStoreIcon.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x1804F8604 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 */

__int64 __fastcall COpenWithMenu::InitMenuPopup(COpenWithMenu *this, HMENU a2)
{
  unsigned int v4; // ebx
  HDPA v5; // rax
  HDPA *v6; // r15
  HDPA v7; // rax
  int v8; // eax
  int v9; // r12d
  int v10; // r13d
  char *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  struct IAssocHandler **v17; // r13
  unsigned int v18; // eax
  __int64 v19; // r8
  HBITMAP v20; // r13
  struct _DPA *v21; // rcx
  UINT MenuItemCount; // eax
  _WORD *v23; // rax
  UINT v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // eax
  int v29; // edx
  UINT v30; // eax
  BOOL inserted; // eax
  struct tagSIZE v32; // rcx
  UINT v33; // eax
  struct HBITMAP__ v35[2]; // [rsp+30h] [rbp-D0h] BYREF
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  MENUITEMINFOW v37; // [rsp+90h] [rbp-70h] BYREF
  struct tagSIZE v38; // [rsp+E0h] [rbp-20h] BYREF
  struct tagSIZE Ptr; // [rsp+E8h] [rbp-18h] BYREF
  HANDLE h; // [rsp+F0h] [rbp-10h] BYREF
  MENUINFO v41; // [rsp+F8h] [rbp-8h] BYREF
  volatile signed __int32 *v42[40]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR Buffer[80]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v42,
    (__int64)"OpenWithMenuInitMenuPopup");
  v42[0] = (volatile signed __int32 *)&OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v42);
  v4 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v5 = g_pfn_DPA_Create(4), v6 = (HDPA *)((char *)this + 72), (*((_QWORD *)this + 9) = v5) == 0LL)
    || (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0 )
  {
    v29 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_37:
    wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v42, v29);
    goto LABEL_38;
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
    v35[0].unused = 0;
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
        v38.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v14, v13) + 48);
        v16 = Global_WindowsStorage_Untyped_rgshil((unsigned int)v38.cx, v15);
        v17 = (struct IAssocHandler **)Ptr;
        h = 0LL;
        v38.cy = *(_DWORD *)(v16 + 52);
        v18 = CAppInfo::IconIndex(*(CAppInfo **)&Ptr);
        if ( (int)CreateBitmapFromIcon(0LL, v18, v19, &v38, &h) >= 0
          && *v17
          && GetModernAppBackgroundColorFromHandler(*v17, (unsigned int *)&v35[1]) >= 0 )
        {
          v20 = (HBITMAP)h;
          Ptr = 0LL;
          if ( (int)GDIHelpers::AddBackgroundForIcon(h, &v35[1].unused, (LONG *)&v38, &v38, &v38, &Ptr) >= 0 )
          {
            v20 = (HBITMAP)Ptr;
            Ptr = 0LL;
            CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(&h);
          }
          CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&Ptr);
        }
        else
        {
          v20 = (HBITMAP)h;
        }
        h = 0LL;
        *((_QWORD *)v11 + 68) = v20;
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.wID = *((_DWORD *)this + 17) + v35[0].unused + 2;
        v21 = (struct _DPA *)*((_QWORD *)this + 13);
        *(_QWORD *)&mi.fMask = 482LL;
        mi.dwItemData = (ULONG_PTR)v11;
        mi.dwTypeData = (LPWSTR)(v11 + 16);
        mi.hbmpItem = v20;
        if ( DPA_InsertPtr(v21, 0x7FFFFFFF, v11) == -1 )
        {
          LocalFree(v11);
          wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)v42,
            -2147024882);
          CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(&h);
          goto LABEL_38;
        }
        MenuItemCount = GetMenuItemCount(a2);
        InsertMenuItemW(a2, MenuItemCount, 1, &mi);
        CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(&h);
        v10 = v35[0].unused + 1;
        v35[0].unused = v10;
        if ( v10 >= v9 )
          goto LABEL_24;
      }
      v29 = -2147024882;
      goto LABEL_37;
    }
LABEL_24:
    AppendMenuW(a2, 0x800u, 0LL, 0LL);
    v23 = (_WORD *)*((_QWORD *)this + 12);
    if ( v23 && *v23 == 46 && v23[1] )
    {
      LoadStringW(g_hinst, 0x1506u, Buffer, 80);
      memset_0(&mi, 0, sizeof(mi));
      v24 = *((_DWORD *)this + 17) + 1;
      mi.cbSize = 80;
      mi.wID = v24;
      mi.dwTypeData = Buffer;
      mi.fMask = 66;
      v38 = 0LL;
      Ptr.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v26, v25) + 48);
      Ptr.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)Ptr.cx, v27) + 52);
      v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))CreateStoreIcon)(Ptr, &v38);
      if ( v28 >= 0 )
      {
        mi.fMask |= 0x80u;
        mi.hbmpItem = (HBITMAP)v38;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x31E,
          (__int64)"shell\\shell32\\openwithmenu.cpp",
          (const char *)(unsigned int)v28);
      }
      v30 = GetMenuItemCount(a2);
      inserted = InsertMenuItemW(a2, v30, 1, &mi);
      v32 = v38;
      if ( inserted )
        v32 = 0LL;
      v38 = v32;
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v38);
    }
    LoadStringW(g_hinst, 0x1502u, Buffer, 80);
    memset_0(&v37, 0, sizeof(v37));
    v37.wID = *((_DWORD *)this + 17);
    v37.dwTypeData = Buffer;
    v37.cbSize = 80;
    *(_QWORD *)&v37.fMask = 50LL;
    v33 = GetMenuItemCount(a2);
    InsertMenuItemW(a2, v33, 1, &v37);
    *((_DWORD *)this + 16) = 0;
    v41.cbSize = 40;
    memset_0(&v41.fMask, 0, 0x24uLL);
    v41.fMask = 16;
    v41.dwStyle = 0x4000000;
    SetMenuInfo(a2, &v41);
    wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v42, 0);
    v4 = 1;
  }
LABEL_38:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup(v42);
  return v4;
}
