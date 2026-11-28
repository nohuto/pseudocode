/*
 * XREFs of FllpGetCompartmentInformation @ 0x1C0092C08
 * Callers:
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C0092B90 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 *     FlCompartmentChangeNotificationHandler @ 0x1C0092CE0 (FlCompartmentChangeNotificationHandler.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall FllpGetCompartmentInformation(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD v7[10]; // [rsp+58h] [rbp+7h] BYREF

  memset(v7, 0, sizeof(v7));
  LODWORD(v7[7]) = 0;
  v7[5] = a2;
  HIDWORD(v7[4]) = a1;
  v7[2] = &NPI_MS_NDIS_MODULEID;
  LODWORD(v7[3]) = 7;
  LODWORD(v7[4]) = 1;
  LODWORD(v7[6]) = 4;
  v7[9] = 0x800000008LL;
  v7[8] = a3;
  result = NsiGetParameterEx(v7);
  if ( (int)result >= 0 )
    return NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
  return result;
}
