/*
 * XREFs of ?IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z @ 0x180021940
 * Callers:
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x180021A10 (-CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArr.c)
 * Callees:
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     SHIsSameObject_5 @ 0x1800444C8 (SHIsSameObject_5.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 */

char __fastcall TabletModePositionerOperation::IsViewInArray(
        TabletModePositionerOperation *this,
        struct IApplicationView *a2,
        struct IObjectArray *a3)
{
  char v4; // bl
  _BYTE v6[16]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h]
  int v10; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v12; // [rsp+58h] [rbp-8h]
  TabletModePositionerOperation *v13; // [rsp+70h] [rbp+10h] BYREF

  v13 = this;
  ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(v6, a3);
  ObjectArrayAdapter<IApplicationView>::begin(v6, &v7);
  ObjectArrayAdapter<IApplicationView>::end(v6, &v10);
  v4 = 0;
  while ( v7 != v10 || v9 != v12 )
  {
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*(&v7, &v13);
    if ( (unsigned int)SHIsSameObject_5(a2, v13) )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v13);
      v4 = 1;
      break;
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v13);
    ++v7;
    ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v7);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v8);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v6);
  return v4;
}
