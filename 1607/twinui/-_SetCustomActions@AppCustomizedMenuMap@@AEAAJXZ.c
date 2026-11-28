/*
 * XREFs of ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1803D0CAC
 * Callers:
 *     _lambda_6305972ddf903a4f80e51bc251b8006c_::operator() @ 0x1803C35A8 (_lambda_6305972ddf903a4f80e51bc251b8006c_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x1803C2198 (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1803C2AA8 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?FindPerAppFromSettingsData@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@PEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1803C5728 (-FindPerAppFromSettingsData@@YAJPEBGAEBV-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x1803D7DDC (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_SetCustomActions(__int64 **this)
{
  char *v2; // rcx
  int PerAppFromSettingsData; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const char *v6; // r9
  __int128 v8; // [rsp+30h] [rbp-78h] BYREF
  __int64 v9; // [rsp+40h] [rbp-68h]
  int v10; // [rsp+48h] [rbp-60h]
  int v11; // [rsp+4Ch] [rbp-5Ch]
  __int128 v12; // [rsp+50h] [rbp-58h] BYREF
  __int128 v13; // [rsp+60h] [rbp-48h] BYREF
  __int128 v14; // [rsp+70h] [rbp-38h]
  __int128 v15; // [rsp+80h] [rbp-28h] BYREF
  __int64 v16; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v18; // [rsp+B0h] [rbp+8h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v10 = -1;
  v11 = -1;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  LOBYTE(v18) = 0;
  v2 = (char *)(this + 29);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(char **)v2;
  PerAppFromSettingsData = FindPerAppFromSettingsData((LPCWSTR)v2, this + 22, (unsigned __int8 *)&v18, (__int64)&v8);
  v4 = PerAppFromSettingsData;
  if ( PerAppFromSettingsData < 0 )
  {
    v5 = 1562LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)PerAppFromSettingsData);
    Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)&v8);
    return v4;
  }
  if ( !(_BYTE)v18
    || *((_QWORD *)&v13 + 1) == (_QWORD)v14
    || (_QWORD)v12 == *((_QWORD *)&v12 + 1)
    || (_QWORD)v15 == *((_QWORD *)&v15 + 1) )
  {
    try
    {
      Windows::Data::Input::RadialControllerActions::operator=((__int64)&v8, (__int64)(this + 9));
    }
    catch ( ... )
    {
      v18 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x622,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              v6);
      Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)&v8);
      return v18;
    }
  }
  PerAppFromSettingsData = InputGlobalToolHandler::SetCustomActions(this[36], (char *)&v13 + 8, &v12, &v15, -2LL);
  v4 = PerAppFromSettingsData;
  if ( PerAppFromSettingsData < 0 )
  {
    v5 = 1573LL;
    goto LABEL_11;
  }
  Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)&v8);
  return 0LL;
}
