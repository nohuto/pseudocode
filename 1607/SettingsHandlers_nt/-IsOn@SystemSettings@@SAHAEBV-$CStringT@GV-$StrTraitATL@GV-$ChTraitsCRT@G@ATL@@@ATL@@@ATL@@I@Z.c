/*
 * XREFs of ?IsOn@SystemSettings@@SAHAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@I@Z @ 0x18029A810
 * Callers:
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180298338 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::IsOn(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // r10
  unsigned __int16 *v3; // rax
  __int64 v4; // r8
  int v5; // edx
  int v6; // ecx
  UINT v8; // ecx
  UINT pvParam; // [rsp+20h] [rbp-58h] BYREF
  int v10; // [rsp+24h] [rbp-54h]

  v2 = 32LL * a2;
  v3 = *(unsigned __int16 **)((char *)&SystemSettings::_systemSetting + v2);
  v4 = *a1 - (_QWORD)v3;
  do
  {
    v5 = *(unsigned __int16 *)((char *)v3 + v4);
    v6 = *v3 - v5;
    if ( v6 )
      break;
    ++v3;
  }
  while ( v5 );
  if ( !v6
    && *(_DWORD *)((char *)&SystemSettings::_systemSetting + v2 + 16) == 2
    && (v8 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v2 + 8),
        pvParam = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v2 + 20),
        SystemParametersInfoW(v8, pvParam, &pvParam, 0)) )
  {
    return v10 & 1;
  }
  else
  {
    return 0LL;
  }
}
