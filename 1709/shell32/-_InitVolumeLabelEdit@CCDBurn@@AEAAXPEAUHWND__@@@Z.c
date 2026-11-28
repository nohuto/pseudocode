/*
 * XREFs of ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B4388
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B5378 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x180005F44 (ShellConstructMessageStringW.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     SHLimitInputEditWithFlags @ 0x180267DA0 (SHLimitInputEditWithFlags.c)
 */

void __fastcall CCDBurn::_InitVolumeLabelEdit(CCDBurn *this, HWND a2)
{
  IPropertyBag *v2; // rcx
  void *v3; // rdi
  HWND DlgItem; // rax
  HWND v6; // r15
  DirectUI *v7; // rax
  LPVOID v8; // rax
  void *v9; // r14
  int v10; // ebp
  _WORD *v11; // rbx
  const WCHAR *v12; // rsi
  __int16 v13; // ax
  HINSTANCE v14; // rcx
  int v15; // [rsp+20h] [rbp-B8h] BYREF
  _DWORD v16[3]; // [rsp+24h] [rbp-B4h] BYREF
  HINSTANCE v17; // [rsp+30h] [rbp-A8h]
  const WCHAR *v18; // [rsp+38h] [rbp-A0h]
  __int64 v19; // [rsp+48h] [rbp-90h]
  WCHAR String[20]; // [rsp+70h] [rbp-68h] BYREF

  v2 = (IPropertyBag *)*((_QWORD *)this + 86);
  v3 = 0LL;
  String[0] = 0;
  PSPropertyBag_ReadStr(v2, L"Disc Label", String, 17);
  SetDlgItemTextW(a2, 14672, String);
  DlgItem = GetDlgItem(a2, 14672);
  SendMessageW(DlgItem, 0xC5u, 0x10uLL, 0LL);
  v6 = GetDlgItem(a2, 14672);
  memset_0(v16, 0, 0x44uLL);
  v17 = g_hinst;
  v15 = 72;
  v16[0] = 43;
  v18 = L"\\/:*?|<>;";
  v16[1] = 513;
  v7 = (DirectUI *)saturated_mul(2 * lstrlenW(L"\\/:*?|<>;") + 1, 2uLL);
  v8 = DirectUI::HAllocAndZero(v7);
  v9 = v8;
  if ( !v8 )
    goto LABEL_6;
  v10 = 0;
  v11 = v8;
  if ( lstrlenW(L"\\/:*?|<>;") > 0 )
  {
    v12 = L"\\/:*?|<>;";
    do
    {
      v13 = *v12++;
      *v11 = v13;
      v11[1] = 32;
      ++v10;
      v11 += 2;
    }
    while ( v10 < lstrlenW(L"\\/:*?|<>;") );
  }
  v14 = g_hinst;
  *v11 = 0;
  v3 = (void *)ShellConstructMessageStringW((__int64)v14, 12686LL, v9);
  CZeroInitNew::operator delete(v9);
  v19 = (__int64)v3;
  if ( !v3 )
LABEL_6:
    v19 = 4109LL;
  SHLimitInputEditWithFlags(v6, (struct tagLIMITINPUT *)&v15);
  if ( v3 )
    LocalFree(v3);
}
