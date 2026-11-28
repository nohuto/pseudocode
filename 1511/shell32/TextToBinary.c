/*
 * XREFs of TextToBinary @ 0x18051F940
 * Callers:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18038A798 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     DeserializeTextToLink @ 0x180432E1C (DeserializeTextToLink.c)
 * Callees:
 *     ?TTBChar64ToByte@@YAEG@Z @ 0x1800DCB84 (-TTBChar64ToByte@@YAEG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall TextToBinary(__int64 a1, __int16 *a2, IStream *a3)
{
  int v5; // ebx
  int v6; // edi
  unsigned int v7; // esi
  char v8; // al
  __int64 v9; // r8
  unsigned __int8 v10; // r9
  __int64 v11; // r8
  _BYTE SecuritySet[120]; // [rsp+20h] [rbp-208h] BYREF
  BOOL SecuritySet_1; // [rsp+21h] [rbp-207h] BYREF

  SecuritySet[0] = 0;
  v5 = 0;
  memset_0(&SecuritySet_1, 0, 0x1DFuLL);
  v6 = 0;
  v7 = 0;
  do
  {
    if ( !*a2 )
      break;
    v8 = TTBChar64ToByte(*a2);
    v10 = v8;
    if ( v6 )
      v8 <<= v6;
    SecuritySet[v9] |= v8;
    v6 += 6;
    if ( v6 >= 8 )
    {
      ++v7;
      v11 = v9 + 1;
      v6 -= 8;
      if ( v6 )
      {
        SecuritySet[v11] = v10 >> (6 - v6);
      }
      else if ( v11 == 480 )
      {
        v5 = ((__int64 (__fastcall *)(IStream *, _BYTE *, __int64, _QWORD))a3->lpVtbl->Write)(
               a3,
               SecuritySet,
               480LL,
               0LL);
        if ( v5 >= 0 )
          memset_0(SecuritySet, 0, 0x1E0uLL);
        v7 = 0;
      }
    }
    ++a2;
  }
  while ( v5 >= 0 );
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(IStream *, _BYTE *, _QWORD, _QWORD))a3->lpVtbl->Write)(a3, SecuritySet, v7, 0LL);
    IStream_Reset(a3);
  }
  return (unsigned int)v5;
}
