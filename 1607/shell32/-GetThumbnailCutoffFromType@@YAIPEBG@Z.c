/*
 * XREFs of ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x18046D214
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x180004798 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18008C7A8 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     AssocCreateForFile @ 0x180095984 (AssocCreateForFile.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x1800C6DC0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetThumbnailCutoffFromType(const unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned int v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+44h] [rbp-24h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF

  v2 = _LookupFileClassInt(a1, 3);
  if ( !v2 )
  {
    v9 = 0LL;
    if ( (int)AssocCreateForFile(a1, 16LL, (__int64)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v9) < 0
      || (v8 = 4,
          (*(int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v9 + 48LL))(
            v9,
            0LL,
            v2 + 6,
            L"ThumbnailCutoff",
            &v7,
            &v8) < 0)
      || v7 > 4
      || (v5 = Global_WindowsStorage_Untyped_rgshil(v4, v3), (v2 = *(_DWORD *)(v5 + 8LL * v7 + 40)) == 0) )
    {
      v2 = 20;
    }
    _SetFileClassInt(a1, 3, v2);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  return v2;
}
