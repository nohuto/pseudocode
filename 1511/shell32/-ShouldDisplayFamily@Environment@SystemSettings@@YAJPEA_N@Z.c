/*
 * XREFs of ?ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800134A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCloudDomainMember@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180013580 (-IsCloudDomainMember@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsDomainMember@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180013630 (-IsDomainMember@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsSafeMode@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800136E0 (-IsSafeMode@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsBuiltInAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180013710 (-IsBuiltInAdmin@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsGuest@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180013890 (-IsGuest@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::ShouldDisplayFamily(SystemSettings::Environment *this, bool *a2)
{
  int IsServerSKU; // eax
  bool *v4; // rdx
  unsigned int v5; // ebx
  bool *v6; // rdx
  bool *v7; // rdx
  bool *v8; // rdx
  bool *v9; // rdx
  __int64 v11; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  char v14; // [rsp+30h] [rbp+10h] BYREF

  *(_BYTE *)this = 0;
  v14 = 0;
  IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)&v14, a2);
  v5 = IsServerSKU;
  if ( IsServerSKU < 0 )
  {
    v11 = 1177LL;
  }
  else
  {
    if ( v14 )
      return 0LL;
    IsServerSKU = SystemSettings::Environment::IsGuest((SystemSettings::Environment *)&v14, v4);
    v5 = IsServerSKU;
    if ( IsServerSKU < 0 )
    {
      v11 = 1183LL;
      goto LABEL_17;
    }
    if ( v14 )
      return 0LL;
    IsServerSKU = SystemSettings::Environment::IsBuiltInAdmin((SystemSettings::Environment *)&v14, v6);
    v5 = IsServerSKU;
    if ( IsServerSKU < 0 )
    {
      v11 = 1189LL;
      goto LABEL_17;
    }
    if ( v14 )
      return 0LL;
    IsServerSKU = SystemSettings::Environment::IsSafeMode((SystemSettings::Environment *)&v14, v7);
    v5 = IsServerSKU;
    if ( IsServerSKU < 0 )
    {
      v11 = 1195LL;
      goto LABEL_17;
    }
    if ( v14 )
      return 0LL;
    IsServerSKU = SystemSettings::Environment::IsDomainMember((SystemSettings::Environment *)&v14, v8);
    v5 = IsServerSKU;
    if ( IsServerSKU < 0 )
    {
      v11 = 1201LL;
      goto LABEL_17;
    }
    if ( v14 )
      return 0LL;
    IsServerSKU = SystemSettings::Environment::IsCloudDomainMember((SystemSettings::Environment *)&v14, v9);
    v5 = IsServerSKU;
    if ( IsServerSKU >= 0 )
    {
      if ( !v14 )
        *(_BYTE *)this = 1;
      return 0LL;
    }
    v11 = 1207LL;
  }
LABEL_17:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
    (const char *)(unsigned int)IsServerSKU,
    savedregs);
  return v5;
}
