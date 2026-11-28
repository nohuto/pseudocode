/*
 * XREFs of CPCSettings_CreateInstance @ 0x180233A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800E99BC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSettingsFolder@@QEAA@XZ @ 0x18022FCE8 (--0CPCSettingsFolder@@QEAA@XZ.c)
 */

__int64 __fastcall CPCSettings_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  signed int v5; // edi
  CPCSettingsFolder *v6; // rax
  CPCSettingsFolder *v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = a1 != 0 ? 0x80070057 : 0;
  if ( !a1 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    v10 = 0LL;
    v9 = 0LL;
    v6 = (CPCSettingsFolder *)operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v6 )
    {
      v7 = CPCSettingsFolder::CPCSettingsFolder(v6);
      v5 = (**(__int64 (__fastcall ***)(CPCSettingsFolder *, GUID *, _QWORD))v7)(
             v7,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v10);
      (*(void (__fastcall **)(CPCSettingsFolder *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v5 >= 0 )
        v5 = (**v10)(v10, a2, a3);
    }
    else
    {
      ATL::CComPtr<ITipAutoCompleteClient>::Release(&v9);
      v5 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v5;
}
