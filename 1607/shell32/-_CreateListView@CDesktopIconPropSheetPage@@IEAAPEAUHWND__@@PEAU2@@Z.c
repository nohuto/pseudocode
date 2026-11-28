/*
 * XREFs of ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18024F754
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x1804C377C (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ImageList_ReplaceIcon @ 0x18002B13C (ImageList_ReplaceIcon.c)
 *     ExtractIconExW @ 0x1800622C0 (ExtractIconExW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     InitCommonControls @ 0x18010BE40 (InitCommonControls.c)
 *     ImageList_Destroy @ 0x18011FEA0 (ImageList_Destroy.c)
 *     ImageList_GetImageCount @ 0x180120074 (ImageList_GetImageCount.c)
 *     ImageList_Create @ 0x180120A7C (ImageList_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x1804CBA08 (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 */

HWND __fastcall CDesktopIconPropSheetPage::_CreateListView(CDesktopIconPropSheetPage *this, HWND a2)
{
  BOOL v2; // edi
  UINT v5; // r14d
  HWND DlgItem; // rax
  int SystemMetrics; // ebx
  int v8; // eax
  int *v9; // r14
  __int64 v10; // rax
  int v11; // r15d
  int v12; // edx
  __int64 v13; // rbx
  const WCHAR *v14; // r12
  HICON v15; // r8
  int v16; // ebx
  LONG WindowLongW; // eax
  UINT *v18; // r14
  int v19; // r15d
  const struct _GUID *v20; // rdx
  int RegValueString; // ebx
  __int64 v22; // rax
  HWND v23; // rcx
  HWND v24; // rcx
  HWND v25; // rax
  HWND v26; // rax
  unsigned int v28; // [rsp+28h] [rbp-D8h]
  HICON phiconLarge; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD lParam[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+4Ch] [rbp-B4h]
  WCHAR *v33; // [rsp+58h] [rbp-A8h]
  int v34; // [rsp+64h] [rbp-9Ch]
  WCHAR v35[6]; // [rsp+A0h] [rbp-60h] BYREF
  int v36; // [rsp+ACh] [rbp-54h]
  int v37; // [rsp+B0h] [rbp-50h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF

  v2 = 0;
  v5 = 33;
  InitCommonControls();
  DlgItem = GetDlgItem(a2, 30068);
  *((_QWORD *)this + 659) = DlgItem;
  if ( !DlgItem )
    return 0LL;
  if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 )
    v5 = 8225;
  SystemMetrics = GetSystemMetrics(12);
  v8 = GetSystemMetrics(11);
  *((_QWORD *)this + 660) = ImageList_Create(v8, SystemMetrics, v5, 5, 0);
  v9 = (int *)((char *)this + 1060);
  v10 = 0LL;
  v11 = 0;
  do
  {
    v12 = *v9;
    v13 = 1048 * v10;
    phiconLarge = 0LL;
    v14 = (const WCHAR *)((char *)this + 1048 * v10);
    ExtractIconExW(v14 + 270, v12, &phiconLarge, 0LL, 1u);
    v15 = phiconLarge;
    if ( phiconLarge )
      goto LABEL_45;
    if ( GetSystemDirectoryW(Buffer, 0x104u)
      && PathCchAppend(Buffer, 0x104uLL, L"shell32.dll") >= 0
      && (int)StringCchCopyW((char *)this + v13 + 16, 260LL, (char *)Buffer) >= 0
      && (int)StringCchCopyW((char *)v14 + 540, 260LL, (char *)Buffer) >= 0 )
    {
      *v9 = 0;
      *(v9 - 131) = 0;
      ExtractIconExW(Buffer, 0, &phiconLarge, 0LL, 1u);
    }
    v15 = phiconLarge;
    if ( phiconLarge )
    {
LABEL_45:
      v16 = ImageList_ReplaceIcon(*((HIMAGELIST *)this + 660), -1, v15);
      DestroyIcon(phiconLarge);
      if ( v16 == -1 )
        goto LABEL_41;
    }
    v9 += 262;
    v10 = ++v11;
  }
  while ( (unsigned __int64)v11 < 5 );
  if ( (unsigned __int64)ImageList_GetImageCount(*((HIMAGELIST *)this + 660)) < 5 )
  {
LABEL_41:
    ImageList_Destroy(*((HIMAGELIST *)this + 660));
    *((_QWORD *)this + 660) = 0LL;
    return 0LL;
  }
  SendMessageW(*((HWND *)this + 659), 0x1003u, 0LL, *((_QWORD *)this + 660));
  WindowLongW = GetWindowLongW(*((HWND *)this + 659), -16);
  SetWindowLongW(*((HWND *)this + 659), -16, WindowLongW & 0xFFCFFFFF | 0x100000);
  lParam[0] = 11;
  v18 = (UINT *)&unk_1805DAE78;
  v32 = 0LL;
  v19 = 0;
  do
  {
    v20 = (const struct _GUID *)*((_QWORD *)v18 - 5);
    RegValueString = 0;
    v22 = *(_QWORD *)&v20->Data1 - *(_QWORD *)&CLSID_UsersFilesFolder.Data1;
    if ( *(_QWORD *)&v20->Data1 == *(_QWORD *)&CLSID_UsersFilesFolder.Data1 )
      v22 = *(_QWORD *)v20->Data4 - *(_QWORD *)CLSID_UsersFilesFolder.Data4;
    if ( v22 )
    {
      RegValueString = _IconGetRegValueString(1, v20, 0LL, 0LL, Buffer, v28);
    }
    else
    {
      if ( SHCreateItemFromParsingName(
             L"::{59031a47-3f72-44a7-89c5-5595fe6b30ee}",
             0LL,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &ppv) < 0 )
        goto LABEL_30;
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
LABEL_30:
      LoadStringW(g_hinst, v18[1], Buffer, 260);
      goto LABEL_31;
    }
    if ( LoadStringW(g_hinst, *v18, v35, 64) )
      StringCchCatW(Buffer, 260LL, (char *)v35);
LABEL_31:
    v23 = (HWND)*((_QWORD *)this + 659);
    v33 = Buffer;
    lParam[1] = v19;
    lParam[2] = 0;
    v34 = v19;
    if ( (unsigned int)SendMessageW(v23, 0x104Du, 0LL, (LPARAM)lParam) == -1 )
      return 0LL;
    ++v19;
    v18 += 16;
  }
  while ( (unsigned __int64)v19 < 5 );
  v24 = (HWND)*((_QWORD *)this + 659);
  v37 = 2;
  v36 = 2;
  SendMessageW(v24, 0x102Bu, 0LL, (LPARAM)v35);
  *((_DWORD *)this + 1343) = 0;
  while ( !(unsigned int)SendMessageW(*((HWND *)this + 659), 0x102Cu, *((int *)this + 1343), 2LL) )
  {
    if ( (unsigned __int64)(int)++*((_DWORD *)this + 1343) >= 5 )
      goto LABEL_38;
  }
  v2 = 1;
LABEL_38:
  if ( (unsigned __int64)*((int *)this + 1343) >= 5 )
    *((_DWORD *)this + 1343) = -1;
  v25 = GetDlgItem(a2, 30070);
  EnableWindow(v25, v2);
  v26 = GetDlgItem(a2, 30071);
  EnableWindow(v26, v2);
  return (HWND)*((_QWORD *)this + 659);
}
