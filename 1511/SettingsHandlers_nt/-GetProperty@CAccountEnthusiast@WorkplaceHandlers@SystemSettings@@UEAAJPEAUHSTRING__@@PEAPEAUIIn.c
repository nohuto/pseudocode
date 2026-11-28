/*
 * XREFs of ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180184BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x18000D68C (-_Free@_bstr_t@@AEAAXXZ.c)
 *     wcscmp_0 @ 0x180013E6A (wcscmp_0.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??0_bstr_t@@QEAA@PEBG@Z @ 0x18018498C (--0_bstr_t@@QEAA@PEBG@Z.c)
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x180184A64 (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x1801869D0 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  _bstr_t *v7; // rax
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  _bstr_t *v10; // rax
  __int64 v11; // rcx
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
  char v36; // cl
  const unsigned __int16 *v37; // r8
  const unsigned __int16 *v38; // r8
  HSTRING string; // [rsp+70h] [rbp+30h] BYREF
  DWORD ThreadId; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
  {
    SysFreeString((BSTR)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value);
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F4D8, (const unsigned __int16 *)a3) )
  {
    v7 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpEmailAddress");
    _bstr_t::operator=(v8, (__int64)v7);
LABEL_10:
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
    goto LABEL_23;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F558, v6) )
  {
    v10 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpPhoneNumber");
    _bstr_t::operator=(v11, (__int64)v10);
    goto LABEL_10;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F448, v9)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F4C0, v12) )
  {
    v14 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite");
    _bstr_t::operator=(v15, (__int64)v14);
    goto LABEL_10;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F628, v13) )
  {
    v20 = 1;
LABEL_19:
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(v20);
    goto LABEL_23;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F640, v19) )
  {
    v20 = 0;
    goto LABEL_19;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F658, v21) )
  {
    v20 = 2;
    goto LABEL_19;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180300670, v22) )
  {
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(4u);
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    *((_BYTE *)this + 195) = 1;
LABEL_23:
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F4D8, v18) )
    {
      *((_BYTE *)this + 192) = 1;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F558, v25) )
    {
      *((_BYTE *)this + 193) = 1;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F448, v26) )
    {
      *((_BYTE *)this + 194) = 1;
    }
    v27 = 0LL;
    string = 0LL;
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
LABEL_37:
        v34 = v33;
        WindowsDeleteString(v27);
        string = 0LL;
        return v34;
      }
      v32 = &pszDefault;
    }
    else
    {
      v31 = a3;
      v32 = (const WCHAR *)v28;
    }
    v33 = SystemSettings::DataModel::PropValueHelper::CreateString(v32, v31);
    goto LABEL_37;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F678, v23) )
  {
    v36 = *((_BYTE *)this + 192);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v36, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F568, v35) )
  {
    v36 = *((_BYTE *)this + 193);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v36, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F598, v37) )
  {
    v36 = *((_BYTE *)this + 194);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v36, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F5C0, v38) )
  {
    v36 = *((_BYTE *)this + 195);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v36, a3);
  }
  return 2147942487LL;
}
