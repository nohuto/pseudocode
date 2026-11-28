/*
 * XREFs of ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x180058270
 * Callers:
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x180065F30 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18006A410 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@S.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::DoAsyncWorkInternal(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rsi
  bool v4; // cl
  volatile __int32 *v5; // rbx
  volatile signed __int32 *v6; // r15
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile __int32 *v12; // [rsp+70h] [rbp+18h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  while ( !v4 )
  {
    v5 = (volatile __int32 *)(v3 + 168);
    v12 = (volatile __int32 *)(v3 + 168);
    v6 = (volatile signed __int32 *)(v3 + 168);
    _InterlockedExchange((volatile __int32 *)(v3 + 168), 1);
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 184LL))(v3);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6AC,
        (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v7);
      v3 = a1;
      v2 = a2;
      v5 = v12;
      v6 = v12;
    }
    if ( *(_BYTE *)(v3 + 172) )
    {
      v4 = 1;
      _InterlockedExchange(v5, 0);
    }
    else
    {
      v4 = _InterlockedCompareExchange(v6, 0, 1) == 1;
    }
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 168LL))(v2, 0LL);
}
