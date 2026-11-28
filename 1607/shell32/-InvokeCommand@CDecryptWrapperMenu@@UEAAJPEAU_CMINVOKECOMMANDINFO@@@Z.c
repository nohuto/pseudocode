/*
 * XREFs of ?InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18043C460
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x180150B44 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1803E0980 (-SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x18044EF54 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x18044F024 (-SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDecryptWrapperMenu::InvokeCommand(struct IContextMenu **this, struct _CMINVOKECOMMANDINFO *a2)
{
  DWORD v4; // eax
  unsigned int v5; // ebx
  HINSTANCE v6; // rax
  HMODULE v8; // [rsp+40h] [rbp-79h] BYREF
  char *v9; // [rsp+48h] [rbp-71h] BYREF
  int v10; // [rsp+50h] [rbp-69h]
  void *lpMem; // [rsp+58h] [rbp-61h]
  WCHAR Buffer[4]; // [rsp+60h] [rbp-59h] BYREF
  unsigned __int16 v13[64]; // [rsp+70h] [rbp-49h] BYREF

  GetVerbFromInvokeCommandInfo(this[10], a2, (char *)v13, 0x40u);
  lpMem = 0LL;
  v10 = 0;
  v9 = (char *)(this + 17);
  if ( (int)CEfsUtil::IsPinRequired((CEfsUtil *)&v9, (int *)Buffer) >= 0
    && *(_DWORD *)Buffer
    && (v4 = CEfsUtil::SetPinOnFile((CEfsUtil *)&v9, a2->hwnd), (v5 = v4) != 0) )
  {
    if ( v4 != -2147023673 && FormatMessageW(0x1300u, 0LL, v4, 0, Buffer, 0, 0LL) )
    {
      v8 = 0LL;
      v6 = Shell32Instance::get((Shell32Instance *)&v8);
      ShellMessageBoxW(v6, a2->hwnd, *(LPCWSTR *)Buffer, (LPCWSTR)0x1030, 0x10u);
      LocalFree(*(HLOCAL *)Buffer);
      Shell32Instance::~Shell32Instance(&v8);
    }
  }
  else
  {
    v5 = CContextMenuForwarder::SetMenuRestrictions((CContextMenuForwarder *)this, (__int64)a2);
  }
  CZeroInitNew::operator delete(lpMem);
  return v5;
}
