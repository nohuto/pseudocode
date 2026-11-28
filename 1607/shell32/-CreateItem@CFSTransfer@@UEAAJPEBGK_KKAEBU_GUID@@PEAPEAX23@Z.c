/*
 * XREFs of ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18017B720
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18008D964 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18017A7B8 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x18017ABE8 (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x18017AC50 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ @ 0x18017AF5C (-_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ.c)
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18017BBBC (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18017BC3C (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x180193B88 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x180454A1C (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 */

__int64 __fastcall CFSTransfer::CreateItem(
        CFSTransfer *this,
        char *a2,
        int a3,
        unsigned __int64 a4,
        unsigned int a5,
        const struct _GUID *a6,
        void **a7,
        const struct _GUID *a8,
        void **a9)
{
  IUnknown *v13; // rdx
  const WCHAR *v14; // rcx
  int v15; // ebx
  const struct _GUID *v16; // r8
  HANDLE v17; // rsi
  int v18; // eax
  const WCHAR *v20; // rcx
  HRESULT v21; // eax
  int v22; // [rsp+50h] [rbp-39h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-31h] BYREF
  const struct _GUID *v24; // [rsp+60h] [rbp-29h]
  const struct _GUID *v25; // [rsp+68h] [rbp-21h]
  struct IUnknown *v26; // [rsp+70h] [rbp-19h] BYREF
  void *v27; // [rsp+78h] [rbp-11h] BYREF

  v24 = a6;
  *a9 = 0LL;
  *a7 = 0LL;
  v25 = a8;
  SafeRelease<IShellItemArray>((__int64 *)this + 26);
  v13 = (IUnknown *)*((_QWORD *)this + 24);
  *((_DWORD *)this + 56) = a3;
  *((_QWORD *)this + 29) = a4;
  IUnknown_Set((IUnknown **)this + 32, v13);
  CoTaskMemFree(*((LPVOID *)this + 33));
  v14 = (const WCHAR *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 33) = 0LL;
  if ( v14 )
    v15 = SHStrDupW(v14, (LPWSTR *)this + 33);
  else
    v15 = -2147467259;
  if ( v15 >= 0 )
  {
    v15 = CFSTransfer::_SetNameDst(this, a2);
    if ( v15 >= 0 )
    {
      if ( (*((_BYTE *)this + 224) & 1) != 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 35));
        v20 = (const WCHAR *)*((_QWORD *)this + 34);
        *((_QWORD *)this + 35) = 0LL;
        v21 = SHStrDupW(v20, (LPWSTR *)this + 35);
        *((_DWORD *)this + 56) &= ~1u;
        v15 = v21;
      }
      if ( v15 >= 0 )
      {
        *((_DWORD *)this + 45) = 0;
        v15 = CFSTransfer::_CheckEncryptionDest(this);
        if ( v15 >= 0 )
        {
          v22 = 0;
          hObject = (HANDLE)-1LL;
          v15 = CFSTransfer::_CreateFileWithRetry(this, a4, a5, &hObject, (enum FSITEMRESOURCEFLAGS *)&v22);
          if ( ShouldProceedWithOperation(v15) )
          {
            if ( (a5 & 0x800) == 0 )
              SHChangeNotify((*((_BYTE *)this + 224) & 0x10) != 0 ? 8 : 2, 5u, *((LPCVOID *)this + 34), 0LL);
            v17 = hObject;
            v27 = 0LL;
            v15 = CFSTransfer::_CreateDestinationItemFromHandle(this, hObject, v16, &v27);
            if ( v15 >= 0 )
            {
              v18 = *((_DWORD *)this + 206);
              v26 = 0LL;
              v15 = CFSItemResources_CreateInstance(
                      *((_QWORD *)this + 34),
                      v17,
                      0LL,
                      a5,
                      *((_DWORD *)this + 56),
                      v22,
                      a4,
                      v18,
                      &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
                      &v26);
              if ( v15 < 0
                || (v15 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v27)(v27, v24, a7), v15 < 0)
                || (v15 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v26->lpVtbl->QueryInterface)(
                            v26,
                            v25,
                            a9),
                    ATL::AtlComPtrAssign(&v26, 0LL),
                    v15 < 0) )
              {
                SafeRelease<IUnknown>((CPropertyValue **)a7);
                SafeRelease<IUnknown>((CPropertyValue **)a9);
              }
              if ( v26 )
                ((void (__fastcall *)(struct IUnknown *))v26->lpVtbl->Release)(v26);
              if ( v15 >= 0 )
              {
                v15 = CFSTransfer::_CheckAndScheduleProfileFlush(this);
                if ( v15 < 0 )
                {
                  SafeRelease<IUnknown>((CPropertyValue **)a7);
                  SafeRelease<IUnknown>((CPropertyValue **)a9);
                  DeleteFileOrFolderAndCloseHandle(
                    &hObject,
                    *((const unsigned __int16 **)this + 34),
                    *((_DWORD *)this + 56));
                }
                else
                {
                  CloseHandle(v17);
                }
              }
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v27);
          }
        }
      }
    }
  }
  CFSTransfer::_ClearTransferInfo(this);
  return (unsigned int)v15;
}
