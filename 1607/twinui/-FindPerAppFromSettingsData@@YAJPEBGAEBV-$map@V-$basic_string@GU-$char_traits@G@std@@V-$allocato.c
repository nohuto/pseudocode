/*
 * XREFs of ?FindPerAppFromSettingsData@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@PEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1803C5728
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEA_N@Z @ 0x1803CDDBC (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1803D0CAC (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1803A43C8 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1803C2AA8 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

__int64 __fastcall FindPerAppFromSettingsData(LPCWSTR lpStringSource, __int64 **a2, unsigned __int8 *a3, __int64 a4)
{
  __int64 *v8; // rbx
  const WCHAR *v9; // rdi
  const WCHAR *v10; // r8
  const unsigned __int16 *v11; // rdx
  const WCHAR *LastPathSegment; // rdi
  const unsigned __int16 *v13; // rdx
  const WCHAR *v14; // rax
  __int64 *v15; // rax
  __int64 *i; // rax

  v8 = (__int64 *)**a2;
  while ( v8 != *a2 )
  {
    v9 = (const WCHAR *)(v8 + 4);
    if ( (unsigned __int64)v8[7] < 8 )
      v10 = (const WCHAR *)(v8 + 4);
    else
      v10 = *(const WCHAR **)v9;
    if ( CompareStringW(0x7Fu, 1u, v10, -1, lpStringSource, -1) == 2 )
    {
      *a3 = 1;
LABEL_26:
      Windows::Data::Input::RadialControllerActions::operator=(a4, (__int64)(v8 + 8));
      break;
    }
    if ( (unsigned __int64)v8[7] >= 8 )
      v9 = *(const WCHAR **)v9;
    LastPathSegment = wil::FindLastPathSegment(v9, v11);
    v14 = wil::FindLastPathSegment(lpStringSource, v13);
    if ( LastPathSegment
      && *LastPathSegment
      && v14
      && *v14
      && CompareStringW(0x7Fu, 1u, LastPathSegment, -1, v14, -1) == 2 )
    {
      *a3 = 1;
    }
    if ( *a3 )
      goto LABEL_26;
    if ( !*((_BYTE *)v8 + 25) )
    {
      v15 = (__int64 *)v8[2];
      if ( *((_BYTE *)v15 + 25) )
      {
        for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v8 = i;
        v8 = i;
      }
      else
      {
        do
        {
          v8 = v15;
          v15 = (__int64 *)*v15;
        }
        while ( !*((_BYTE *)v15 + 25) );
      }
    }
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    1482,
    "_GetGlobalToolsFromSettingsWithDefault: matchingAppFound=%d",
    *a3);
  return 0LL;
}
