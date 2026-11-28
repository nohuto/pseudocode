/*
 * XREFs of ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18010880C
 * Callers:
 *     CControlPanel_CreateInstance @ 0x1800DA490 (CControlPanel_CreateInstance.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180107A30 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z @ 0x1801094A4 (--0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z.c)
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x180109680 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109720 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CControlPanelFolder_CreateInstance(unsigned int a1, __int64 a2, const struct _GUID *a3, void **a4)
{
  HANDLE ProcessHeap; // rax
  LPVOID v9; // rax
  __int64 v10; // rbx
  HANDLE CurrentProcess; // rax
  int v12; // edi
  CAggregatedUnknown::CUnkInner *v13; // rdi
  int (*v14)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **); // rsi
  int Interface; // eax
  CAggregatedUnknown::CUnkInner *v16; // rbx
  unsigned int (*v17)(CAggregatedUnknown::CUnkInner *__hidden); // rsi
  _QWORD v19[2]; // [rsp+30h] [rbp-39h] BYREF
  char v20; // [rsp+40h] [rbp-29h]
  int v21; // [rsp+44h] [rbp-25h]
  int v22; // [rsp+48h] [rbp-21h]
  int v23; // [rsp+58h] [rbp-11h]
  int v24; // [rsp+68h] [rbp-1h]
  char v25; // [rsp+6Ch] [rbp+3h]
  const wchar_t *v26; // [rsp+70h] [rbp+7h]
  int v27; // [rsp+78h] [rbp+Fh]
  __int64 ProcessInformation; // [rsp+80h] [rbp+17h] BYREF

  *a4 = 0LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xE0uLL);
  if ( v9 )
    v10 = CControlPanelFolder::CControlPanelFolder(v9, a2, a1);
  else
    v10 = 0LL;
  if ( v10 )
  {
    memset_0(v19, 0, 0x50uLL);
    v20 = 113;
    v19[1] = &off_1807087E8;
    v21 = 1;
    v24 = 10;
    v25 = 112;
    v22 = 4;
    v23 = 4;
    CurrentProcess = GetCurrentProcess();
    if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0
      && ProcessInformation )
    {
      v19[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    else
    {
      v27 = 1;
      v19[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace";
      v26 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    v12 = CRegFolder_CreateAndInit(v19, v10 + 32, &GUID_00000000_0000_0000_c000_000000000046, v10 + 112);
    if ( v12 >= 0 )
    {
      v13 = *(CAggregatedUnknown::CUnkInner **)(v10 + 24);
      v14 = **(int (***)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **))v13;
      if ( v14 == CAggregatedUnknown::CUnkInner::QueryInterface )
        Interface = CAggregatedUnknown::CUnkInner::QueryInterface(v13, a3, a4);
      else
        Interface = ((__int64 (__fastcall *)(_QWORD, const struct _GUID *, void **))v14)(*(_QWORD *)(v10 + 24), a3, a4);
      v12 = Interface;
    }
    v16 = *(CAggregatedUnknown::CUnkInner **)(v10 + 24);
    v17 = *(unsigned int (**)(CAggregatedUnknown::CUnkInner *__hidden))(*(_QWORD *)v16 + 16LL);
    if ( v17 == CAggregatedUnknown::CUnkInner::Release )
      CAggregatedUnknown::CUnkInner::Release(v16);
    else
      ((void (__fastcall *)(CAggregatedUnknown::CUnkInner *))v17)(v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
