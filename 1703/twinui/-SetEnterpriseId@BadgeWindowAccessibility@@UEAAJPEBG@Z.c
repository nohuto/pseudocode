/*
 * XREFs of ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z @ 0x18025E0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800816C4 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x18025DF8C (-RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ.c)
 */

__int64 __fastcall BadgeWindowAccessibility::SetEnterpriseId(
        BadgeWindowAccessibility *this,
        const wchar_t *enterpriseId)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->gap20,
         (HMODULE)&CLSID_OpenControlPanel,
         0x3331u,
         enterpriseId);
  if ( v4 < 0 )
  {
    v5 = 197;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      v4);
    return (unsigned int)v4;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
         &this->m_enterpriseAccessibleText,
         (HMODULE)&CLSID_OpenControlPanel,
         0x3332u,
         enterpriseId);
  if ( v4 < 0 )
  {
    v5 = 198;
    goto LABEL_3;
  }
  v4 = BadgeWindowAccessibility::RaiseNamePropertyChangedEvent((BadgeWindowAccessibility *)((char *)this - 24));
  if ( v4 < 0 )
  {
    v5 = 199;
    goto LABEL_3;
  }
  return 0LL;
}
