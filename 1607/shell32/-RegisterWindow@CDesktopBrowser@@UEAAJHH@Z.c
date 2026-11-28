/*
 * XREFs of ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1800CA4A0
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800CAB6C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHCreateLocalServer @ 0x1800726F0 (SHCreateLocalServer.c)
 *     InitVariantFromIDList @ 0x1800931FC (InitVariantFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::RegisterWindow(CDesktopBrowser *this, int a2, unsigned int a3)
{
  HRESULT inited; // ebx
  LPVOID v7; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+40h] [rbp-20h] BYREF

  ppv = 0LL;
  inited = 0;
  if ( *((_DWORD *)this + 37) )
  {
    inited = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85, &ppv);
    if ( inited >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, *((unsigned int *)this + 36));
    *((_DWORD *)this + 37) = 0;
  }
  if ( !a2 && !*((_DWORD *)this + 37) )
  {
    if ( !ppv )
      inited = SHCreateLocalServer(&CLSID_ShellWindows, 1, &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85, &ppv);
    if ( inited >= 0 )
    {
      inited = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
                 *((_QWORD *)this + 13),
                 &GUID_00020400_0000_0000_c000_000000000046,
                 &v10);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, char *))(*(_QWORD *)ppv + 80LL))(
                   ppv,
                   v10,
                   *((unsigned int *)this + 20),
                   a3,
                   (char *)this + 144);
        if ( inited >= 0 )
        {
          inited = InitVariantFromIDList((const struct _ITEMIDLIST_RELATIVE *)&c_idlDesktop);
          if ( inited >= 0 )
          {
            inited = (*(__int64 (__fastcall **)(LPVOID, _QWORD, VARIANTARG *))(*(_QWORD *)ppv + 104LL))(
                       ppv,
                       *((unsigned int *)this + 36),
                       &pvarg);
            VariantClear(&pvarg);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    *((_DWORD *)this + 37) = 1;
    *((_DWORD *)this + 38) = a3;
  }
  v7 = ppv;
  ppv = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)inited;
}
