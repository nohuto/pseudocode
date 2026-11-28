/*
 * XREFs of ?ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z @ 0x18036EB38
 * Callers:
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18036D6E0 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPE.c)
 *     ?ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z @ 0x18036EAAC (-ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShouldShowItemBasedOnCapabilities(struct ICapabilities *a1, struct IShellItem *a2)
{
  signed int Error; // ebx
  int v4; // esi
  GUID **v5; // rcx
  __int64 v6; // rax
  void *v7; // rdi
  DWORD cbSid; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-38h] BYREF

  Error = 0;
  if ( a1 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFObject,
           &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
           &v10) >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 56LL))(v10, v11);
      if ( Error >= 0 )
      {
        v4 = 0;
        v5 = &off_1806B7CF8;
        while ( 1 )
        {
          v6 = v11[0] - *(_QWORD *)&(*v5)->Data1;
          if ( v11[0] == *(_QWORD *)&(*v5)->Data1 )
            v6 = v11[1] - *(_QWORD *)(*v5)->Data4;
          if ( !v6 )
            break;
          ++v4;
          v5 += 2;
          if ( (unsigned __int64)v4 >= 4 )
            goto LABEL_17;
        }
        cbSid = 68;
        v7 = CoTaskMemAlloc(0x44uLL);
        if ( v7 )
        {
          if ( CreateWellKnownSid(*((WELL_KNOWN_SID_TYPE *)&unk_1806B7CF4 + 4 * v4), 0LL, v7, &cbSid)
            || (Error = ResultFromKnownLastError(), Error >= 0) )
          {
            Error = (*(__int64 (__fastcall **)(struct ICapabilities *, void *))(*(_QWORD *)a1 + 24LL))(a1, v7);
          }
          CoTaskMemFree(v7);
        }
        else
        {
          Error = -2147024882;
        }
      }
LABEL_17:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)Error;
}
