/*
 * XREFs of ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x18018309C
 * Callers:
 *     ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017E8B0 (-GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180181870 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?ConvertISO8601StringToLocalizedString@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJQEBGPEAPEAG@Z @ 0x180182E60 (-ConvertISO8601StringToLocalizedString@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJQE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(int a1)
{
  unsigned __int16 *v2; // rdi
  int AllAcctInfo; // eax
  unsigned int v4; // esi
  __int64 v5; // rdx
  PCWSTR StringRawBuffer; // rax
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  unsigned __int16 *v10; // rsi
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  __int64 v13; // rdx
  HSTRING *v14; // r8
  HSTRING v15; // rbx
  const unsigned __int16 *v16; // rax
  int v17; // eax
  unsigned __int16 *v18; // rcx
  int v19; // eax
  HANDLE ProcessHeap; // rax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v23; // [rsp+30h] [rbp-D8h] BYREF
  UINT32 length[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C8h]
  int *v26; // [rsp+48h] [rbp-C0h]
  int v27; // [rsp+50h] [rbp-B8h]
  int v28; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v29[28]; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned __int16 *v30; // [rsp+78h] [rbp-90h]
  unsigned __int16 *v31; // [rsp+F0h] [rbp-18h]
  unsigned __int16 *v32; // [rsp+1C8h] [rbp+C0h]
  unsigned __int16 *v33; // [rsp+1D0h] [rbp+C8h]
  unsigned int v34; // [rsp+1E4h] [rbp+DCh]
  wchar_t Buffer[264]; // [rsp+248h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+470h] [rbp+368h]

  v25 = -2LL;
  memset_0(v29, 0, 0x1ECuLL);
  v28 = 496;
  v2 = 0LL;
  v23 = 0LL;
  v26 = &v28;
  LOBYTE(v27) = 1;
  AllAcctInfo = OmaDmSetNodeValuePresence(48LL, &v28, 0xFFFFFFFFLL);
  v4 = AllAcctInfo;
  if ( AllAcctInfo < 0 )
  {
    v5 = 194LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)AllAcctInfo);
    goto LABEL_35;
  }
  AllAcctInfo = OmaDmSetNodeValuePresence(45LL, &v28, 0xFFFFFFFFLL);
  v4 = AllAcctInfo;
  if ( AllAcctInfo < 0 )
  {
    v5 = 195LL;
    goto LABEL_9;
  }
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    v4 = -2147467261;
    goto LABEL_35;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(
                      *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8),
                      0LL);
  AllAcctInfo = OmaDmGetAllAcctInfo(StringRawBuffer, 1LL, &v28);
  v4 = AllAcctInfo;
  if ( AllAcctInfo < 0 )
  {
    v5 = 202LL;
    goto LABEL_9;
  }
  if ( !a1 )
  {
    v18 = v32;
LABEL_32:
    v19 = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::ConvertISO8601StringToLocalizedString(v18, &v23);
    v10 = L"CorpDeviceManagementNoValue";
    v2 = v23;
    if ( v19 >= 0 )
      v10 = v23;
    goto LABEL_34;
  }
  v7 = a1 - 1;
  if ( !v7 )
  {
    v18 = v33;
    goto LABEL_32;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
        v10 = v31;
      else
        v10 = (unsigned __int16 *)&PreviousValue;
    }
    else
    {
      v10 = v30;
    }
    goto LABEL_34;
  }
  if ( v32 )
  {
    if ( v34 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_SyncFailure",
                             &string,
                             v14);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v13 = 241LL;
        goto LABEL_25;
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_SyncSuccess",
                             &string,
                             v11);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v13 = 237LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v13,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
          (const char *)(unsigned int)ResourceStringById);
        v15 = string;
        goto LABEL_28;
      }
    }
    v15 = string;
    v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, length);
    v17 = StringCchPrintfW(Buffer, 260LL, v16, v34);
    v4 = v17;
    if ( v17 >= 0 )
    {
      v10 = Buffer;
      WindowsDeleteString(v15);
      goto LABEL_34;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v17);
LABEL_28:
    WindowsDeleteString(v15);
    goto LABEL_35;
  }
  v10 = L"CorpDeviceManagementNoValue";
LABEL_34:
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = (HSTRING)SysAllocString((const OLECHAR *)v10);
  v4 = 0;
LABEL_35:
  OmaDmFreeAcctInfo(&v28);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
  }
  return v4;
}
