/*
 * XREFs of ?GetNamedValue@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180092780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CDataSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180059B70 (-GetNamedValue@CDataSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180091EC8 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801B9810 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801B9810.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::GetNamedValue(
        SystemSettings::DataModel::CBackgroundAppsAppList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int v8; // eax
  __int64 v9; // rcx
  int Size; // ebx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  const unsigned __int16 *v14; // r8
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AEE20, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308638, v7) )
    {
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 264), a3);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308648, v14) )
      {
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        Size = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CBackgroundAppsAppList *, HSTRING *))(*(_QWORD *)this + 88LL))(
                 this,
                 &string);
        if ( Size >= 0 )
          Size = SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
        WindowsDeleteString(string);
        return (unsigned int)Size;
      }
      return (unsigned int)SystemSettings::DataModel::CDataSetting::GetNamedValue(this, (HSTRING)a2, a3);
    }
  }
  v8 = 0;
  LODWORD(string) = 0;
  v9 = *((_QWORD *)this + 27);
  if ( !v9 )
  {
LABEL_5:
    v11 = *((_DWORD *)this + 67);
    if ( v11 )
      v12 = 100 * v8 / v11;
    else
      v12 = 100;
    if ( !v12 )
      v12 = 1;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateInt32(v12, a3);
  }
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           v9,
           &string);
  if ( Size >= 0 )
  {
    v8 = (int)string;
    goto LABEL_5;
  }
  return (unsigned int)Size;
}
