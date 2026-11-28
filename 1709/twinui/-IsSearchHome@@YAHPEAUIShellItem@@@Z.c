/*
 * XREFs of ?IsSearchHome@@YAHPEAUIShellItem@@@Z @ 0x1801B4EA4
 * Callers:
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x1801B6274 (-_IsScopeSearchHome@@YAHPEAUIScope@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSearchHome(IShellItem *psi)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  IShellFolder *psf; // [rsp+30h] [rbp-28h] BYREF
  _GUID clsid; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( psi->BindToHandler(psi, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psf) >= 0 )
  {
    if ( (int)IUnknown_GetClassID(psf, &clsid) >= 0 )
    {
      v2 = *(_QWORD *)&GUID_9343812e_1c37_4a49_a12e_4b2d810d956b.Data1 - *(_QWORD *)&clsid.Data1;
      if ( *(_QWORD *)&GUID_9343812e_1c37_4a49_a12e_4b2d810d956b.Data1 == *(_QWORD *)&clsid.Data1 )
        v2 = *(_QWORD *)GUID_9343812e_1c37_4a49_a12e_4b2d810d956b.Data4 - *(_QWORD *)clsid.Data4;
      if ( !v2 )
        v1 = 1;
    }
    psf->Release(psf);
  }
  return v1;
}
