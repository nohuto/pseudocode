/*
 * XREFs of FllpGetCompartmentInformation @ 0x1C009973C
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1C0099670 (FlCompartmentChangeNotificationHandler.c)
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C00996C8 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall FllpGetCompartmentInformation(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD v5[10]; // [rsp+58h] [rbp+7h] BYREF

  memset(v5, 0, sizeof(v5));
  LODWORD(v5[7]) = 0;
  v5[5] = a2;
  HIDWORD(v5[4]) = a1;
  v5[2] = &NPI_MS_NDIS_MODULEID;
  LODWORD(v5[3]) = 7;
  LODWORD(v5[4]) = 1;
  LODWORD(v5[6]) = 4;
  v5[9] = 0x800000008LL;
  v5[8] = a3;
  result = NsiGetParameterEx(v5);
  if ( (int)result >= 0 )
    return NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, a3, 8, 2, a3 + 8, 4, 0);
  return result;
}
