/*
 * XREFs of ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B04B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x180017F0C (-_Free@_bstr_t@@AEAAXXZ.c)
 *     wcscmp_0 @ 0x18003FACE (wcscmp_0.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??0_bstr_t@@QEAA@PEBG@Z @ 0x1801AFE90 (--0_bstr_t@@QEAA@PEBG@Z.c)
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x1801B0058 (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x1801B2710 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  char v7; // cl
  const unsigned __int16 *v9; // r8
  _bstr_t *v10; // rax
  __int64 v11; // rcx
  const unsigned __int16 *v12; // r8
  _bstr_t *v13; // rax
  __int64 v14; // rcx
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  _bstr_t *v17; // rax
  __int64 v18; // rcx
  HANDLE v19; // rax
  void *v20; // r14
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  unsigned int v23; // ecx
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r8
  const unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // r8
  HSTRING v30; // rbx
  HSTRING v31; // rdi
  HSTRING *v32; // r8
  int ResourceStringById; // eax
  struct IInspectable **v34; // rdx
  const WCHAR *v35; // rcx
  unsigned int v36; // eax
  unsigned int v37; // edi
  const unsigned __int16 *v38; // r8
  const unsigned __int16 *v39; // r8
  const unsigned __int16 *v40; // r8
  HSTRING string; // [rsp+70h] [rbp+30h] BYREF
  DWORD ThreadId; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
  {
    SysFreeString((BSTR)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value);
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AEF10, (const unsigned __int16 *)a3) )
  {
    v7 = *((_BYTE *)this + 240);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF820, v6) )
  {
    v10 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpEmailAddress");
    _bstr_t::operator=(v11, (__int64)v10);
LABEL_13:
    _bstr_t::_Free((_bstr_t::Data_t **)&string);
    v19 = CreateThread(
            0LL,
            0LL,
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath,
            0LL,
            0,
            &ThreadId);
    v20 = v19;
    if ( v19 )
      WaitForSingleObject(v19, 0xFFFFFFFF);
    CloseHandle(v20);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF848, v9) )
  {
    v13 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpPhoneNumber");
    _bstr_t::operator=(v14, (__int64)v13);
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF730, v12)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF7A8, v15) )
  {
    v17 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite");
    _bstr_t::operator=(v18, (__int64)v17);
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF718, v16) )
  {
    v23 = 1;
LABEL_22:
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(v23);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF830, v22) )
  {
    v23 = 0;
    goto LABEL_22;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF6F8, v24) )
  {
    v23 = 2;
    goto LABEL_22;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AFA10, v25) )
  {
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(4u);
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
    *((_BYTE *)this + 244) = 1;
LABEL_26:
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF820, v21) )
    {
      *((_BYTE *)this + 241) = 1;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF848, v27) )
    {
      *((_BYTE *)this + 242) = 1;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF730, v28)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF7A8, v29) )
    {
      *((_BYTE *)this + 243) = 1;
    }
    v30 = 0LL;
    string = 0LL;
    v31 = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value;
    if ( !wcscmp_0(
            (const wchar_t *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
            L"CorpDeviceManagementNoValue") )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Workplace_CorpDeviceManagement_NoValue",
                             &string,
                             v32);
      v30 = string;
      v34 = a3;
      if ( ResourceStringById >= 0 )
      {
        v36 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
LABEL_41:
        v37 = v36;
        WindowsDeleteString(v30);
        string = 0LL;
        return v37;
      }
      v35 = &PreviousValue;
    }
    else
    {
      v34 = a3;
      v35 = (const WCHAR *)v31;
    }
    v36 = SystemSettings::DataModel::PropValueHelper::CreateString(v35, v34);
    goto LABEL_41;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF9F0, v26) )
  {
    v7 = *((_BYTE *)this + 241);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AFA58, v38) )
  {
    v7 = *((_BYTE *)this + 242);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AFA30, v39) )
  {
    v7 = *((_BYTE *)this + 243);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF900, v40) )
  {
    v7 = *((_BYTE *)this + 244);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  return 2147942487LL;
}
