/*
 * XREFs of sub_1800C5450 @ 0x1800C5450
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EBA10 @ 0x1800EBA10 (sub_1800EBA10.c)
 *     sub_180132E3C @ 0x180132E3C (sub_180132E3C.c)
 *     sub_1801380AC @ 0x1801380AC (sub_1801380AC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_2 @ 0x1801E0DB0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_2.c)
 *     sub_18022D644 @ 0x18022D644 (sub_18022D644.c)
 *     sub_18022D814 @ 0x18022D814 (sub_18022D814.c)
 *     sub_18022E6CC @ 0x18022E6CC (sub_18022E6CC.c)
 */

__int64 __fastcall sub_1800C5450(__int64 a1, HWND a2, _BYTE *a3, bool *a4)
{
  HSTRING v7; // rdi
  _RTL_CRITICAL_SECTION *v8; // rax
  _RTL_CRITICAL_SECTION *v9; // rbx
  int v10; // r9d
  wchar_t *v11; // rax
  WCHAR *v12; // rcx
  unsigned __int64 v13; // rax
  int v14; // esi
  int v15; // ebx
  const wchar_t *StringRawBuffer; // rax
  bool v17; // al
  __int64 v18; // rdi
  DWORD v19; // esi
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD, DWORD *); // rdi
  int v22; // eax
  __int64 v23; // rcx
  int v24; // ebx
  unsigned int v26; // ebx
  __int64 v27; // rdi
  __int64 v28; // rdi
  int v29; // eax
  __int64 v30; // rdi
  int v31; // eax
  unsigned int v32; // ebx
  __int64 v33; // r9
  __int64 v34; // rdx
  int v35; // eax
  HSTRING v36; // rax
  int v37; // eax
  _BYTE v38[8]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwSize[2]; // [rsp+38h] [rbp-C8h] BYREF
  DWORD dwProcessId[4]; // [rsp+40h] [rbp-C0h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ExeName[1040]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+8F8h] [rbp+7F8h]

  *a3 = 0;
  *a4 = 0;
  dwProcessId[0] = 0;
  GetWindowThreadProcessId(a2, dwProcessId);
  v7 = 0LL;
  ExeName[0] = 0;
  *a4 = 0;
  memset(&ExeName[1], 0, 0x81EuLL);
  dwSize[0] = 1040;
  v8 = (_RTL_CRITICAL_SECTION *)OpenProcess(0x1000u, 0, dwProcessId[0]);
  lpCriticalSection[0] = v8;
  v9 = v8;
  if ( !v8 )
  {
    v14 = sub_1801380AC();
    goto LABEL_28;
  }
  if ( !QueryFullProcessImageNameW(v8, 0, ExeName, dwSize) )
  {
    v14 = sub_180047FCC((int)retaddr, 1425, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v10);
    goto LABEL_28;
  }
  v11 = wcsrchr((const wchar_t *)ExeName, 0x5Cu);
  if ( v11 )
  {
    v12 = (WCHAR *)(v11 + 1);
    if ( v11 == (wchar_t *)-2LL )
    {
      v14 = -2147467261;
LABEL_40:
      sub_1800E45D0(retaddr, 1441LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v14);
LABEL_28:
      sub_180132E3C(lpCriticalSection);
      v26 = -2147024891;
      if ( v14 == -2147024891 )
      {
        if ( v7 )
          WindowsDeleteString(v7);
      }
      else
      {
        if ( v14 >= 0 )
          goto LABEL_13;
        sub_1800E45D0(
          retaddr,
          1405LL,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (unsigned int)v14);
        if ( v7 )
          WindowsDeleteString(v7);
        v26 = v14;
      }
      sub_1800E45D0(retaddr, 214LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v26);
      return v26;
    }
  }
  else
  {
    v12 = ExeName;
  }
  string[0] = 0LL;
  v13 = -1LL;
  do
    ++v13;
  while ( v12[v13] );
  if ( v13 > 0xFFFFFFFF )
  {
    v14 = -2147024362;
  }
  else
  {
    v14 = WindowsCreateString(v12, v13, string);
    if ( v14 >= 0 )
    {
      v7 = string[0];
      WindowsDeleteString(0LL);
    }
  }
  if ( v14 < 0 )
    goto LABEL_40;
  if ( v9 != (_RTL_CRITICAL_SECTION *)-1LL )
    CloseHandle(v9);
LABEL_13:
  v15 = 0;
  if ( !*a4 )
  {
    do
    {
      if ( v15 )
        break;
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(v7, 0LL);
      v17 = wcsicmp(StringRawBuffer, L"Explorer.exe") == 0;
      v15 = 1;
      *a4 = v17;
    }
    while ( !v17 );
  }
  if ( v7 )
    WindowsDeleteString(v7);
  if ( *a4 )
    return 0LL;
  *a3 = 0;
  v18 = *(_QWORD *)(a1 + 16);
  *(_OWORD *)string = xmmword_1805F0F98;
  dwSize[0] = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v18 + 32LL))(v18, dwProcessId[0], string) < 0
    || (*(_OWORD *)lpCriticalSection = *(_OWORD *)string, (int)sub_18022D644(a1, lpCriticalSection, a3, dwSize) < 0) )
  {
    v19 = dwProcessId[0];
    *(_OWORD *)string = xmmword_1805F0F98;
    sub_1800C6098(a1 + 32, lpCriticalSection);
    v20 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)dwSize = 0LL;
    v38[0] = 0;
    if ( !v20
      || ((v21 = *(__int64 (__fastcall **)(__int64, _QWORD, DWORD *))(*(_QWORD *)v20 + 48LL),
           (char *)v21 != (char *)sub_1800EBA10)
        ? (v22 = v21(v20, v19, dwSize))
        : (v22 = sub_1800EBA10(v20, v19, dwSize)),
          v24 = v22,
          v22 == -2147023728) )
    {
      sub_180008184((__int64 *)dwSize);
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)lpCriticalSection);
LABEL_25:
      *a3 = 0;
      return 0LL;
    }
    if ( v22 >= 0 )
    {
      v35 = sub_18022D814(v23, *(_QWORD *)dwSize, v38);
      v24 = v35;
      if ( v35 >= 0 )
      {
        v36 = string[0];
        if ( !string[0] )
          v36 = string[1];
        if ( !v36 )
        {
          *(_OWORD *)string = xmmword_1805F0F98;
          v37 = sub_18022E6CC(a1, dwSize[0], (unsigned int)string, 0, 0);
          if ( v37 < 0 )
            sub_180145174(
              retaddr,
              787LL,
              "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              (unsigned int)v37);
        }
        v27 = *(_QWORD *)dwSize;
        if ( *(_QWORD *)dwSize )
        {
          *(_QWORD *)dwSize = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        if ( lpCriticalSection[0] )
          LeaveCriticalSection(lpCriticalSection[0]);
        goto LABEL_35;
      }
      v33 = (unsigned int)v35;
      v34 = 778LL;
    }
    else
    {
      v33 = (unsigned int)v22;
      v34 = 776LL;
    }
    sub_1800E45D0(retaddr, v34, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v33);
    sub_180008184((__int64 *)dwSize);
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)lpCriticalSection);
    if ( v24 < 0 )
      goto LABEL_25;
LABEL_35:
    *a3 = v38[0];
    return 0LL;
  }
  if ( !dwSize[0] )
  {
    v28 = *(_QWORD *)(a1 + 16);
    dwSize[0] = 1;
    *(_OWORD *)lpCriticalSection = *(_OWORD *)string;
    v29 = (*(__int64 (__fastcall **)(__int64, LPCRITICAL_SECTION *, _QWORD, DWORD *, int))(*(_QWORD *)v28 + 72LL))(
            v28,
            lpCriticalSection,
            0LL,
            dwSize,
            4);
    if ( v29 < 0 )
      sub_180145174(retaddr, 749LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v29);
  }
  v30 = *(_QWORD *)(a1 + 16);
  dwSize[0] = 0;
  v31 = (*(__int64 (__fastcall **)(__int64, HSTRING *, __int64, DWORD *, int))(*(_QWORD *)v30 + 72LL))(
          v30,
          string,
          14LL,
          dwSize,
          4);
  v32 = v31;
  if ( v31 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 231LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v31);
  return v32;
}
