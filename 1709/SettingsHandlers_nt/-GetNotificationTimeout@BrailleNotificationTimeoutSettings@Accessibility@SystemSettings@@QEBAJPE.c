/*
 * XREFs of ?GetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18001C53C
 * Callers:
 *     ?GetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18001C6F0 (-GetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspecta.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OriginateError@details@wil@@YAXW4FailureType@2@J@Z @ 0x18004CC14 (-OriginateError@details@wil@@YAXW4FailureType@2@J@Z.c)
 */

int __fastcall SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::GetNotificationTimeout(
        SystemSettings::Accessibility::BrailleNotificationTimeoutSettings *this,
        struct IInspectable **a2)
{
  __int64 *v2; // r9
  __int64 *v3; // r8
  __int64 *v4; // rax
  const unsigned __int16 *v5; // rcx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)*((_QWORD *)this + 4);
  v3 = v2;
  v4 = (__int64 *)v2[1];
  while ( !*((_BYTE *)v4 + 25) )
  {
    if ( *((_DWORD *)v4 + 8) >= *(_DWORD *)this )
    {
      v3 = v4;
      v4 = (__int64 *)*v4;
    }
    else
    {
      v4 = (__int64 *)v4[2];
    }
  }
  if ( v3 == v2 || *(_DWORD *)this < *((_DWORD *)v3 + 8) )
    v3 = (__int64 *)*((_QWORD *)this + 4);
  if ( v3 == v2 )
  {
    wil::details::OriginateError(0LL, 2147549183LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x464,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL,
      v7);
    JUMPOUT(0x18001C5C0LL);
  }
  v5 = (const unsigned __int16 *)(v3 + 5);
  if ( (unsigned __int64)v3[8] >= 8 )
    v5 = *(const unsigned __int16 **)v5;
  return SystemSettings::DataModel::PropValueHelper::CreateString(v5, a2);
}
