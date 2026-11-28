/*
 * XREFs of ?GetNamedValue@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180097150
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180096888 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801E5DC0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801E5DC0.c)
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033DD48, v6) )
  {
    v8 = 0;
    LODWORD(string) = 0;
    v9 = *((_QWORD *)this + 25);
    if ( !v9 )
    {
LABEL_5:
      v11 = *((_DWORD *)this + 63);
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
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033DD38, v7) )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248), a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033DD70, v14) )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      Size = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CBackgroundAppsAppList *, HSTRING *))(*(_QWORD *)this + 88LL))(
               this,
               &string);
      if ( Size >= 0 )
        Size = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
      WindowsDeleteString(string);
      string = 0LL;
    }
    else
    {
      *a3 = 0LL;
      Size = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78F,
        (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)0x80070057LL);
    }
  }
  return (unsigned int)Size;
}
