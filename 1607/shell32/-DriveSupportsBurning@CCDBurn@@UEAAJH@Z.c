/*
 * XREFs of ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18026C990
 * Callers:
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x18026B7BC (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?Initialize@CCDBurn@@UEAAJH@Z @ 0x18026D510 (-Initialize@CCDBurn@@UEAAJH@Z.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x180272D10 (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18007DAD8 (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18012D7A8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 */

__int64 __fastcall CCDBurn::DriveSupportsBurning(CCDBurn *this, unsigned int a2)
{
  unsigned int v2; // ebx
  const unsigned __int16 *v3; // rdi
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (const unsigned __int16 *)((char *)this + 52);
  v5 = 0;
  if ( !*((_WORD *)this + 26) && (int)_GetVolumeNameForDriveIndex(a2, (unsigned __int16 *)this + 26) < 0 )
    return (unsigned int)-2147467259;
  CCDBurn::_GetCachedDriveInfo(v3, 0LL, &v5, 0LL);
  if ( !v5 )
    return (unsigned int)-2147467259;
  return v2;
}
