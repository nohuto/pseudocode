/*
 * XREFs of ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180181870
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x180014C58 (-_Free@_bstr_t@@AEAAXXZ.c)
 *     wcscmp_0 @ 0x18003C9D2 (wcscmp_0.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180058154 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??0_bstr_t@@QEAA@PEBG@Z @ 0x180181284 (--0_bstr_t@@QEAA@PEBG@Z.c)
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x18018145C (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x18018309C (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  char v7; // cl
  const unsigned __int16 *v9; // r8
  const wchar_t *v10; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  _bstr_t *v14; // rax
  __int64 v15; // rcx
  HANDLE v16; // rax
  void *v17; // r14
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  unsigned int v20; // ecx
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  HSTRING v27; // rbx
  HSTRING v28; // rdi
  HSTRING *v29; // r8
  int ResourceStringById; // eax
  struct IInspectable **v31; // rdx
  const WCHAR *v32; // rcx
  unsigned int v33; // eax
  unsigned int v34; // edi
  const unsigned __int16 *v35; // r8
  const unsigned __int16 *v36; // r8
  const unsigned __int16 *v37; // r8
  HSTRING string; // [rsp+70h] [rbp+30h] BYREF
  DWORD ThreadId; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
  {
    SysFreeString((BSTR)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value);
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032A4D0, (const unsigned __int16 *)a3) )
  {
    v7 = *((_BYTE *)this + 256);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032AD98, v6) )
  {
    v10 = L"./Vendor/MSFT/DMClient/Provider/%s/HelpEmailAddress";
LABEL_13:
    v14 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)v10);
    _bstr_t::operator=(v15, (__int64)v14);
    _bstr_t::_Free((_bstr_t::Data_t **)&string);
    v16 = CreateThread(
            0LL,
            0LL,
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath,
            0LL,
            0,
            &ThreadId);
    v17 = v16;
    if ( v16 )
      WaitForSingleObject(v16, 0xFFFFFFFF);
    CloseHandle(v17);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032AD18, v9) )
  {
    v10 = L"./Vendor/MSFT/DMClient/Provider/%s/HelpPhoneNumber";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032ACA0, v11)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032AF50, v12) )
  {
    v10 = L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032AC20, v13) )
  {
    v20 = 1;
LABEL_22:
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(v20);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032ADA8, v19) )
  {
    v20 = 0;
    goto LABEL_22;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032ADC0, v21) )
  {
    v20 = 2;
    goto LABEL_22;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032AF30, v22) )
  {
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(4u);
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
    *((_BYTE *)this + 260) = 1;
LABEL_26:
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032AD98, v18) )
    {
      *((_BYTE *)this + 257) = 1;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032AD18, v24) )
    {
      *((_BYTE *)this + 258) = 1;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032ACA0, v25)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032AF50, v26) )
    {
      *((_BYTE *)this + 259) = 1;
    }
    v27 = 0LL;
    v28 = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value;
    if ( !wcscmp_0(
            (const wchar_t *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
            L"CorpDeviceManagementNoValue") )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoValue",
                             &string,
                             v29);
      v27 = string;
      v31 = a3;
      if ( ResourceStringById >= 0 )
      {
        v33 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
LABEL_41:
        v34 = v33;
        WindowsDeleteString(v27);
        return v34;
      }
      v32 = &PreviousValue;
    }
    else
    {
      v31 = a3;
      v32 = (const WCHAR *)v28;
    }
    v33 = SystemSettings::DataModel::PropValueHelper::CreateString(v32, v31);
    goto LABEL_41;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032AF10, v23) )
  {
    v7 = *((_BYTE *)this + 257);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032AEE0, v35) )
  {
    v7 = *((_BYTE *)this + 258);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032AEB8, v36) )
  {
    v7 = *((_BYTE *)this + 259);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032AE88, v37) )
  {
    v7 = *((_BYTE *)this + 260);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  return 2147942487LL;
}
