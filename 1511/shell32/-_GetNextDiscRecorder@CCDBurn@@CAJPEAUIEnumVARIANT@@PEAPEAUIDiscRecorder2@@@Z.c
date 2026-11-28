/*
 * XREFs of ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x180233C78
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18022B250 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x180233120 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateDiscRecorder@CCDBurn@@CAJQEAGPEAPEAUIDiscRecorder2@@@Z @ 0x18022FE8C (-_CreateDiscRecorder@CCDBurn@@CAJQEAGPEAPEAUIDiscRecorder2@@@Z.c)
 */

__int64 __fastcall CCDBurn::_GetNextDiscRecorder(struct IEnumVARIANT *a1, struct IDiscRecorder2 **a2)
{
  bool v4; // di
  unsigned int DiscRecorder; // ebx
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  do
  {
    v4 = 0;
    memset(&pvarg, 0, sizeof(pvarg));
    DiscRecorder = ((__int64 (__fastcall *)(struct IEnumVARIANT *, __int64, VARIANTARG *, _QWORD))a1->lpVtbl[1].QueryInterface)(
                     a1,
                     1LL,
                     &pvarg,
                     0LL);
    if ( DiscRecorder )
      break;
    if ( pvarg.vt == 8 )
    {
      DiscRecorder = CCDBurn::_CreateDiscRecorder(pvarg.bstrVal, a2);
      v4 = DiscRecorder == -2147024891;
    }
    else
    {
      DiscRecorder = -2147467259;
    }
    VariantClear(&pvarg);
  }
  while ( v4 );
  return DiscRecorder;
}
