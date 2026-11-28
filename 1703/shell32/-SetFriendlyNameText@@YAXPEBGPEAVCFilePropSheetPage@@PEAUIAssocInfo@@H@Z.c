/*
 * XREFs of ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803F41A0
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1803F46E0 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     GetFileDescription @ 0x1801E96D4 (GetFileDescription.c)
 *     SetDlgItemTextWithToolTip @ 0x180313C10 (SetDlgItemTextWithToolTip.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x1803F4394 (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
 */

void __fastcall SetFriendlyNameText(
        const unsigned __int16 *a1,
        struct CFilePropSheetPage *a2,
        struct IAssocInfo *a3,
        int a4)
{
  HWND DlgItem; // rax
  BOOL v7; // eax
  int v8; // [rsp+30h] [rbp-248h] BYREF
  int v9[3]; // [rsp+34h] [rbp-244h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  v8 = 260;
  Buffer[0] = 0;
  if ( a3 )
  {
    if ( (*(int (__fastcall **)(struct IAssocInfo *, __int64, WCHAR *, int *))(*(_QWORD *)a3 + 48LL))(
           a3,
           32LL,
           Buffer,
           &v8) < 0 )
      LoadStringW(g_hinst, 0x711Cu, Buffer, 260);
  }
  else
  {
    v9[0] = 260;
    if ( !a1 || !*a1 || !(unsigned int)GetFileDescription((__int64)a1, (__int64)Buffer, (__int64)v9) )
      StringCchCopyW((char *)Buffer, 260LL, (char *)a2 + 664);
  }
  SetDlgItemTextWithToolTip(*((HWND *)a2 + 2), 13153, Buffer, (HWND *)a2 + 82);
  DlgItem = GetDlgItem(*((HWND *)a2 + 2), 13155);
  v7 = IsWindowEnabled(DlgItem);
  SizeOpensWithTextBox(a2, a4, v7);
}
