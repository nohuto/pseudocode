/*
 * XREFs of ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x1801AABCC
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18017D6A0 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x1800EEFD8 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x1801B4BFC (-_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801B73D4 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 */

__int64 __fastcall CDBurn_ShouldBindToStagingFolder(int a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-238h] BYREF
  int v7[3]; // [rsp+34h] [rbp-234h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 0;
  v6 = 0;
  if ( (int)CCDBurn::_GetCachedDriveInfoForDriveIndex(a1, (char *)v8, 0x104u, a4, 0LL, 0LL) >= 0 )
  {
    v7[0] = 0;
    CCDBurn::_IsMediaValidForBurning(v8, &v6, v7);
    v4 = v6;
    if ( !v6 && !v7[0] )
      return (unsigned int)CCDBurn::_StagingAreaHasFiles(v8);
  }
  return v4;
}
