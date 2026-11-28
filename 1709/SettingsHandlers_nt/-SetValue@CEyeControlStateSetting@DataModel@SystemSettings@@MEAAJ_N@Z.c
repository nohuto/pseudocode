/*
 * XREFs of ?SetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18001E690
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18006F800 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlStateSetting::SetValue(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        unsigned __int8 a2)
{
  const unsigned __int16 *v2; // r8
  bool v3; // zf
  int v4; // r9d
  const unsigned __int16 *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL Buffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = (const unsigned __int16 *)*((_QWORD *)this + 32);
  v3 = a2 == 0;
  v4 = a2;
  v5 = (const unsigned __int16 *)*((_QWORD *)this + 31);
  Buffer = !v3;
  v6 = SHRegSetBOOL(HKEY_CURRENT_USER, v5, v2, v4);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1116LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v6);
  RtlPublishWnfStateData(WNF_ACC_EC_ENABLED, 0LL, &Buffer, 4u, 0LL);
  return v7;
}
