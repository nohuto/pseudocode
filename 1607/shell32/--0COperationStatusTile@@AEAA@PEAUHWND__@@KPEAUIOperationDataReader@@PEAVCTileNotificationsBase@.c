/*
 * XREFs of ??0COperationStatusTile@@AEAA@PEAUHWND__@@KPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@0@Z @ 0x180166088
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x18015FB2C (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDa.c)
 * Callees:
 *     ??0?$CComQIPtr@UIObjectArray@@$1?_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@QEAA@PEAUIObjectArray@@@Z @ 0x18013E144 (--0-$CComQIPtr@UIObjectArray@@$1-_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@.c)
 */

COperationStatusTile *__fastcall COperationStatusTile::COperationStatusTile(
        COperationStatusTile *this,
        HWND a2,
        int a3,
        struct IOperationDataReader *a4,
        struct CTileNotificationsBase *a5,
        HWND a6)
{
  char *v6; // rdi
  ULONGLONG TickCount64; // rax

  v6 = (char *)this + 56;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 16) = 1;
  *(_QWORD *)this = &COperationStatusTile::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COperationStatusTile::`vftable'{for `CopyTileAnimationUtils::CTileAnimationEventsListener'};
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = &COperationStatusTile::`vftable'{for `IOperationStatusTilePriv'};
  *((_QWORD *)this + 4) = &COperationStatusTile::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &COperationStatusTile::`vftable'{for `IUpFrontConfirmation'};
  *((_QWORD *)this + 6) = &COperationStatusTile::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 7) = &COperationStatusTile::`vftable'{for `IUICallbacks'};
  *((_QWORD *)this + 10) = a6;
  ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>(
    (_QWORD *)this + 11,
    (__int64)a4);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_BYTE *)this + 160) = 0;
  *((_DWORD *)this + 41) = a3;
  *((_BYTE *)this + 240) = 0;
  *((_BYTE *)this + 264) = 0;
  *((_BYTE *)this + 288) = 0;
  *((_QWORD *)this + 37) = v6;
  *((_WORD *)this + 152) = 0;
  *((_BYTE *)this + 306) = 0;
  *((_BYTE *)this + 328) = 0;
  *((_QWORD *)this + 42) = 0LL;
  TickCount64 = GetTickCount64();
  *((_BYTE *)this + 240) = 1;
  *((_QWORD *)this + 28) = TickCount64;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 14;
  *(_QWORD *)((char *)this + 196) = 14LL;
  *((_QWORD *)this + 43) = v6;
  *((_QWORD *)this + 44) = a5;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  *((_QWORD *)this + 49) = 0LL;
  *((_DWORD *)this + 100) = 8;
  *((_QWORD *)this + 51) = 0LL;
  ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>(
    (_QWORD *)this + 52,
    (__int64)a4);
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_BYTE *)this + 504) = 0;
  *((_DWORD *)this + 127) = 0;
  *((_QWORD *)this + 65) = 0LL;
  *((_WORD *)this + 264) = 1;
  *((_BYTE *)this + 530) = 0;
  *((_DWORD *)this + 133) = 0;
  *((_WORD *)this + 268) = 0;
  return this;
}
