/*
 * XREFs of ?InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180421AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?InvokeCommand@CContextMenuForwarder@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180384280 (-InvokeCommand@CContextMenuForwarder@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x180430548 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x180430618 (-SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     GetVerbFromInvokeCommandInfo @ 0x1804F6BB0 (GetVerbFromInvokeCommandInfo.c)
 */

__int64 __fastcall CDecryptWrapperMenu::InvokeCommand(CDefFolderMenu **this, struct _CMINVOKECOMMANDINFO *a2)
{
  DWORD v4; // eax
  unsigned int v5; // ebx
  HINSTANCE v6; // rax
  HMODULE v8; // [rsp+40h] [rbp-79h] BYREF
  char *v9; // [rsp+48h] [rbp-71h] BYREF
  int v10; // [rsp+50h] [rbp-69h]
  void *lpMem; // [rsp+58h] [rbp-61h]
  WCHAR Buffer[4]; // [rsp+60h] [rbp-59h] BYREF

  GetVerbFromInvokeCommandInfo(this[10]);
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
    v5 = CContextMenuForwarder::InvokeCommand((CContextMenuForwarder *)this, a2);
  }
  CZeroInitNew::operator delete(lpMem);
  return v5;
}
