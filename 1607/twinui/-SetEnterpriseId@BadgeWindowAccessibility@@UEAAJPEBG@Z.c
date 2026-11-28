/*
 * XREFs of ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z @ 0x18035AEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800F29D0 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x18035ADB4 (-RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ.c)
 */

__int64 __fastcall BadgeWindowAccessibility::SetEnterpriseId(
        IRawElementProviderSimple *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
         (__int64)&this[4],
         (HINSTANCE)&_ImageBase,
         0x3331u,
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 197LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
         (__int64)&this[7],
         (HINSTANCE)&_ImageBase,
         0x3332u,
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 198LL;
    goto LABEL_3;
  }
  v4 = BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(this - 3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 199LL;
    goto LABEL_3;
  }
  return 0LL;
}
