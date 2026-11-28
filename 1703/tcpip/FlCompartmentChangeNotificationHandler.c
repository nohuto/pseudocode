/*
 * XREFs of FlCompartmentChangeNotificationHandler @ 0x1C0092CE0
 * Callers:
 *     <none>
 * Callees:
 *     FllpCreateLoopbackInterface @ 0x1C00929AC (FllpCreateLoopbackInterface.c)
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C0092B90 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 *     FllpGetCompartmentInformation @ 0x1C0092C08 (FllpGetCompartmentInformation.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1C01A23FC (FllpDeleteLoopbackInterfaces.c)
 *     FllpGetInterfaceLuidFromCompartmentId @ 0x1C01A250C (FllpGetInterfaceLuidFromCompartmentId.c)
 */

void __fastcall FlCompartmentChangeNotificationHandler(__int64 a1, __int64 *a2, __int64 a3, int a4)
{
  int v6; // r9d
  int v7; // r9d
  int *v8; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  v6 = a4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
        FllpEnumerateAndCreateLoopbackInterfaces(a1);
    }
    else if ( (unsigned __int8)FllpGetInterfaceLuidFromCompartmentId(a1 + 544, *(unsigned int *)*a2, &v10) )
    {
      FllpDeleteLoopbackInterfaces(a1, &v10);
    }
  }
  else if ( (int)FllpGetCompartmentInformation(0, *a2, (__int64)&v10) >= 0 )
  {
    v8 = (int *)*a2;
    v9 = v10;
    FllpCreateLoopbackInterface(a1, (__int64)&v9, *v8);
  }
}
