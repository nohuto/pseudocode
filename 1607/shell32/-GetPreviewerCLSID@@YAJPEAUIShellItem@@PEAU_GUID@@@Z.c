/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1803BA4B8
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801783F0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1804A2A40 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z @ 0x1803BA69C (-_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2)
{
  HRESULT v3; // ebx
  __int64 v5; // [rsp+40h] [rbp-88h] BYREF
  int v6; // [rsp+48h] [rbp-80h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-78h] BYREF
  WCHAR psz[40]; // [rsp+60h] [rbp-68h] BYREF

  *a2 = GUID_NULL;
  v3 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         &v5);
  if ( v3 >= 0 )
  {
    v6 = 39;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const wchar_t *, WCHAR *, int *))(*(_QWORD *)v5 + 32LL))(
           v5,
           16LL,
           16LL,
           L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
           psz,
           &v6);
    if ( v3 >= 0 )
    {
      v3 = SHCLSIDFromString(psz, &pclsid);
      if ( v3 >= 0 )
      {
        v3 = _ValidateHandlerRegistration(&pclsid);
        if ( v3 >= 0 )
          *a2 = pclsid;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
