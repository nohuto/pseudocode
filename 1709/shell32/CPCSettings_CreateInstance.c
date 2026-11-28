/*
 * XREFs of CPCSettings_CreateInstance @ 0x180235520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSettingsFolder@@QEAA@XZ @ 0x1802319F0 (--0CPCSettingsFolder@@QEAA@XZ.c)
 */

__int64 __fastcall CPCSettings_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  signed int v5; // edi
  CPCSettingsFolder *v6; // rax
  CPCSettingsFolder *v7; // rbx
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = a1 != 0 ? 0x80070057 : 0;
  if ( !a1 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    v9 = 0LL;
    v6 = (CPCSettingsFolder *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v6 )
    {
      v7 = CPCSettingsFolder::CPCSettingsFolder(v6);
      v5 = (**(__int64 (__fastcall ***)(CPCSettingsFolder *, GUID *, _QWORD))v7)(
             v7,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v9);
      (*(void (__fastcall **)(CPCSettingsFolder *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v5 >= 0 )
        v5 = (**v9)(v9, a2, a3);
    }
    else
    {
      v5 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  return (unsigned int)v5;
}
