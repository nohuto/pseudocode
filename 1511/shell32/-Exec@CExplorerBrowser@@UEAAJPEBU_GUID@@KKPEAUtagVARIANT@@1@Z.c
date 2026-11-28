/*
 * XREFs of ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18012C3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x18012D4D4 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x18012EBF0 (-FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::Exec(CExplorerBrowser *this, const struct _GUID *a2, int a3)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v7; // rax
  struct IConnectionPoint *v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v10[24]; // [rsp+50h] [rbp-28h] BYREF

  v4 = -2147221248;
  if ( a2 )
  {
    v5 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
      v5 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
    if ( v5 )
    {
      v7 = CGID_NavBand - *(_QWORD *)&a2->Data1;
      if ( CGID_NavBand == *(_QWORD *)&a2->Data1 )
        v7 = 0xA930A67B8D1BF688uLL - *(_QWORD *)a2->Data4;
      if ( !v7 && a3 == 16 )
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
        if ( (int)CExplorerBrowser::FindConnectionPoint(
                    (CExplorerBrowser *)((char *)this - 48),
                    &DIID_DWebBrowserEvents2,
                    &v8) >= 0
          && !(unsigned int)SHPackDispParams(v9, v10, 1LL) )
        {
          v4 = IConnectionPoint_SimpleInvoke(v8, 224LL, v9);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
      }
    }
    else if ( a3 == 73 )
    {
      if ( (int)CExplorerBrowser::FindConnectionPoint(
                  (CExplorerBrowser *)((char *)this - 48),
                  &DIID_DWebBrowserEvents2,
                  &v8) >= 0 )
      {
        IConnectionPoint_SimpleInvoke(v8, 281LL, 0LL);
        ((void (__fastcall *)(struct IConnectionPoint *))v8->lpVtbl->Release)(v8);
      }
    }
    else if ( a3 == 94 )
    {
      CExplorerBrowser::_NavigateNotifySuccess((CExplorerBrowser *)((char *)this - 192));
    }
  }
  return v4;
}
