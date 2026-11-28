/*
 * XREFs of ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1801943D8
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x18044310C (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x1800318F0 (ImageList_Destroy.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800641D0 (SHCreateItemFromParsingName.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ExtractIconExW @ 0x1800A74C0 (ExtractIconExW.c)
 *     InitCommonControls @ 0x1800B6B98 (InitCommonControls.c)
 *     ImageList_GetImageCount @ 0x1800BBF18 (ImageList_GetImageCount.c)
 *     ImageList_ReplaceIcon @ 0x1800C09C0 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x1800C1FE8 (ImageList_Create.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x18044C0CC (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 */

HWND __fastcall CDesktopIconPropSheetPage::_CreateListView(CDesktopIconPropSheetPage *this, HWND a2)
{
  BOOL v4; // esi
  HWND DlgItem; // rax
  UINT v6; // edi
  int SystemMetrics; // ebx
  int v8; // eax
  int *v9; // rdi
  unsigned int i; // r15d
  int v11; // edx
  __int64 v12; // rbx
  HICON v13; // r8
  int v14; // ebx
  LONG WindowLongW; // eax
  UINT *v16; // rdi
  unsigned int j; // r15d
  const struct _GUID *v18; // rdx
  int RegValueString; // ebx
  __int64 v20; // rax
  HWND v21; // rcx
  HWND v22; // rcx
  HWND v23; // rax
  HWND v24; // rax
  unsigned int v26; // [rsp+28h] [rbp-D8h]
  HICON phiconLarge; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD lParam[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+4Ch] [rbp-B4h]
  WCHAR *v31; // [rsp+58h] [rbp-A8h]
  unsigned int v32; // [rsp+64h] [rbp-9Ch]
  WCHAR v33[6]; // [rsp+A0h] [rbp-60h] BYREF
  int v34; // [rsp+ACh] [rbp-54h]
  int v35; // [rsp+B0h] [rbp-50h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0;
  InitCommonControls();
  DlgItem = GetDlgItem(a2, 30068);
  *((_QWORD *)this + 659) = DlgItem;
  if ( !DlgItem )
    return 0LL;
  v6 = (GetWindowLongW(a2, -20) & 0x400000 | 0x4200u) >> 9;
  SystemMetrics = GetSystemMetrics(12);
  v8 = GetSystemMetrics(11);
  *((_QWORD *)this + 660) = ImageList_Create(v8, SystemMetrics, v6, 5, 0);
  v9 = (int *)((char *)this + 1060);
  for ( i = 0; i < 5; ++i )
  {
    v11 = *v9;
    v12 = 1048LL * (int)i;
    phiconLarge = 0LL;
    ExtractIconExW((LPCWSTR)((char *)this + v12 + 540), v11, &phiconLarge, 0LL, 1u);
    v13 = phiconLarge;
    if ( phiconLarge )
      goto LABEL_43;
    if ( GetSystemDirectoryW(Buffer, 0x104u)
      && PathCchAppend(Buffer, 0x104uLL, L"shell32.dll") >= 0
      && (int)StringCchCopyW((char *)this + v12 + 16, 260LL, (char *)Buffer) >= 0
      && (int)StringCchCopyW((char *)this + v12 + 540, 260LL, (char *)Buffer) >= 0 )
    {
      *v9 = 0;
      *(v9 - 131) = 0;
      ExtractIconExW(Buffer, 0, &phiconLarge, 0LL, 1u);
    }
    v13 = phiconLarge;
    if ( phiconLarge )
    {
LABEL_43:
      v14 = ImageList_ReplaceIcon(*((HIMAGELIST *)this + 660), -1, v13);
      DestroyIcon(phiconLarge);
      if ( v14 == -1 )
        goto LABEL_39;
    }
    v9 += 262;
  }
  if ( (unsigned __int64)ImageList_GetImageCount(*((HIMAGELIST *)this + 660)) < 5 )
  {
LABEL_39:
    ImageList_Destroy(*((HIMAGELIST *)this + 660));
    *((_QWORD *)this + 660) = 0LL;
    return 0LL;
  }
  SendMessageW(*((HWND *)this + 659), 0x1003u, 0LL, *((_QWORD *)this + 660));
  WindowLongW = GetWindowLongW(*((HWND *)this + 659), -16);
  SetWindowLongW(*((HWND *)this + 659), -16, WindowLongW & 0xFFCFFFFF | 0x100000);
  lParam[0] = 11;
  v16 = (UINT *)&unk_18052E9E8;
  v30 = 0LL;
  for ( j = 0; j < 5; ++j )
  {
    v18 = (const struct _GUID *)*((_QWORD *)v16 - 5);
    RegValueString = 0;
    v20 = *(_QWORD *)&v18->Data1 - *(_QWORD *)&CLSID_UsersFilesFolder.Data1;
    if ( *(_QWORD *)&v18->Data1 == *(_QWORD *)&CLSID_UsersFilesFolder.Data1 )
      v20 = *(_QWORD *)v18->Data4 - *(_QWORD *)CLSID_UsersFilesFolder.Data4;
    if ( v20 )
    {
      RegValueString = _IconGetRegValueString(1, v18, 0LL, 0LL, Buffer, v26);
    }
    else
    {
      if ( SHCreateItemFromParsingName(
             L"::{59031a47-3f72-44a7-89c5-5595fe6b30ee}",
             0LL,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &ppv) < 0 )
        goto LABEL_28;
      if ( (*(int (__fastcall **)(void *, _QWORD, HICON *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &phiconLarge) >= 0 )
      {
        if ( (int)StringCchCopyW((char *)Buffer, 260LL, (char *)phiconLarge) >= 0 )
          RegValueString = 1;
        CoTaskMemFree(phiconLarge);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !RegValueString || lstrlenW(Buffer) <= 0 )
    {
LABEL_28:
      LoadStringW(g_hinst, v16[1], Buffer, 260);
      goto LABEL_29;
    }
    if ( LoadStringW(g_hinst, *v16, v33, 64) )
      StringCchCatW(Buffer, 260LL, (char *)v33);
LABEL_29:
    v21 = (HWND)*((_QWORD *)this + 659);
    v31 = Buffer;
    lParam[1] = j;
    lParam[2] = 0;
    v32 = j;
    if ( (unsigned int)SendMessageW(v21, 0x104Du, 0LL, (LPARAM)lParam) == -1 )
      return 0LL;
    v16 += 16;
  }
  v22 = (HWND)*((_QWORD *)this + 659);
  v35 = 2;
  v34 = 2;
  SendMessageW(v22, 0x102Bu, 0LL, (LPARAM)v33);
  *((_DWORD *)this + 1343) = 0;
  while ( !(unsigned int)SendMessageW(*((HWND *)this + 659), 0x102Cu, *((int *)this + 1343), 2LL) )
  {
    if ( ++*((_DWORD *)this + 1343) >= 5u )
      goto LABEL_36;
  }
  v4 = 1;
LABEL_36:
  if ( *((_DWORD *)this + 1343) >= 5u )
    *((_DWORD *)this + 1343) = -1;
  v23 = GetDlgItem(a2, 30070);
  EnableWindow(v23, v4);
  v24 = GetDlgItem(a2, 30071);
  EnableWindow(v24, v4);
  return (HWND)*((_QWORD *)this + 659);
}
