/*
 * XREFs of ?get_IsEnabled@CChangePassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021C770
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x180064F74 (WPP_SF_sqdl.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x18027EC00 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 *     ?SHIsCurrentAccountGuest@@YAHXZ @ 0x18027ED54 (-SHIsCurrentAccountGuest@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CChangePassword::get_IsEnabled(
        SystemSettings::DataModel::CChangePassword *this,
        unsigned __int8 *a2)
{
  int *Value; // rbx
  unsigned __int8 v5; // di
  unsigned int v6; // ecx
  char v7; // al
  int v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v13; // [rsp+88h] [rbp+10h] BYREF
  DWORD v14; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v5 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v6],
        this);
  }
  if ( byte_1804515D8 )
  {
    v7 = byte_1804515DA;
  }
  else
  {
    byte_1804515D9 = (unsigned int)SHIsCurrentAccountBuiltInAdmin() != 0;
    v7 = (unsigned int)SHIsCurrentAccountGuest() != 0;
    byte_1804515DA = v7;
    byte_1804515D8 = 1;
  }
  if ( v7 )
    goto LABEL_20;
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( !byte_1804515D6 )
    goto LABEL_20;
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( byte_1804515D4 )
  {
    v13 = 0;
    v8 = LsaLookupUserAccountType(0LL, &v13) | 0x10000000;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x80,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v8);
LABEL_20:
      v5 = 0;
      goto LABEL_21;
    }
    if ( v13 != 5 )
      goto LABEL_20;
  }
  if ( *((_BYTE *)this + 248) )
    goto LABEL_20;
LABEL_21:
  *a2 = v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Du,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v10],
      this,
      0,
      v5);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return 0LL;
}
