/*
 * XREFs of ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A9B10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z @ 0x1801AAC58 (-CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B2028 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B3728 (-_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurn::Bind(
        const struct _GUID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  const struct _GUID *v9; // r9
  CCDBurn *v10; // r14
  int StagingFolder; // ebx
  void *v13; // [rsp+40h] [rbp-20h] BYREF
  void *v14; // [rsp+48h] [rbp-18h] BYREF
  void *v15; // [rsp+50h] [rbp-10h] BYREF

  *a5 = 0LL;
  if ( CoCreateAndInitWithIDList(this, (struct IUnknown *)a2, a2, a4, &v13) < 0 )
  {
    return (unsigned int)CCDBurn::_GetCDFolder((CCDBurn *)&this[-5], a3, a2, a4, a5);
  }
  else
  {
    v10 = (CCDBurn *)&this[-5];
    StagingFolder = CCDBurn::_GetStagingFolder((CCDBurn *)&this[-5], a3, a2, v9, &v15);
    if ( StagingFolder >= 0 )
    {
      StagingFolder = (*(__int64 (__fastcall **)(void *, GUID *, void *, _QWORD, int, _DWORD))(*(_QWORD *)v13 + 104LL))(
                        v13,
                        &CLSID_StagingFolder,
                        v15,
                        0LL,
                        65280,
                        0);
      if ( StagingFolder >= 0 )
      {
        StagingFolder = CCDBurn::_GetCDFolder(v10, a3, a2, &GUID_000214e6_0000_0000_c000_000000000046, &v14);
        if ( StagingFolder >= 0 )
        {
          StagingFolder = (*(__int64 (__fastcall **)(void *, GUID *, void *, _QWORD, int, _DWORD))(*(_QWORD *)v13 + 104LL))(
                            v13,
                            &CLSID_CDBurn,
                            v14,
                            0LL,
                            64256,
                            0);
          if ( StagingFolder >= 0 )
            StagingFolder = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v13)(v13, a4, a5);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)StagingFolder;
}
