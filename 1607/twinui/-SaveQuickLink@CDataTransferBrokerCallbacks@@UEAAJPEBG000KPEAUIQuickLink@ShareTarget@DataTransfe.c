/*
 * XREFs of ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804D7C80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x180295C3C (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1804D43D0 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1804D57DC (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1804D5A28 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804D9C04 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x1804DA128 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1804DA740 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1804DAAB4 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::SaveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *a7)
{
  int updated; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v15; // [rsp+28h] [rbp-81h]
  unsigned __int16 *v16; // [rsp+30h] [rbp-79h] BYREF
  __int64 v17; // [rsp+38h] [rbp-71h]
  __int64 v18; // [rsp+40h] [rbp-69h]
  _QWORD v19[4]; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v20[16]; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int16 *v21; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int16 *v22; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int16 *v23; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int16 *v24; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v25; // [rsp+C0h] [rbp+17h]

  CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v20);
  updated = CQuickLinkInfoPriv::InitializeFromQuickLink((CQuickLinkInfoPriv *)v20, a7);
  if ( updated >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    updated = GenerateAppNameFromAppId(a2, 1, &v16);
    if ( updated >= 0 )
    {
      updated = ReplaceString(v16, 0xFFu, &v21);
      if ( updated >= 0 )
      {
        updated = ReplaceString((const unsigned __int16 *)a2, 0xFFu, &v22);
        if ( updated >= 0 )
        {
          updated = ReplaceString(a4, 0xFFu, &v24);
          if ( updated >= 0 )
          {
            updated = ReplaceString(a3, 0xFFu, &v23);
            if ( updated >= 0 )
            {
              memset(v19, 0, sizeof(v19));
              v25 = a6;
              updated = CQuickSharingTargetList::UpdateTarget(v12, v20, 0LL);
              if ( updated >= 0 && (unsigned int)WinSqmIsOptedIn(v13) )
                (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 64LL))(*((_QWORD *)this + 32), v15);
              CQuickLinkList::_ClearList((CQuickLinkList *)v19);
              CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((__int64)v19);
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v20);
  return (unsigned int)updated;
}
