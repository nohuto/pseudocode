/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1805875B4
 * Callers:
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180489430 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18003047C (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1800308C4 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180030C4C (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180589A88 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall FindFirstAppItemForAppIdAndContractId(
        LPCWCH lpString2,
        const unsigned __int16 *a2,
        struct IAppListItem **a3)
{
  int Instance; // ebx
  unsigned int v7; // edi
  void *v8; // rbx
  void *v10; // [rsp+30h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  struct IExtensionListItem *v13; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
  Instance = CExtensionList::CreateInstance(
               a2,
               0LL,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               (CExtensionList **)&v10);
  if ( Instance >= 0 )
  {
    v7 = 0;
    Instance = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v12);
    if ( Instance >= 0 )
    {
      while ( v7 < v12 )
      {
        v13 = 0LL;
        v8 = v10;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v13);
        Instance = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v8 + 32LL))(
                     v8,
                     v7,
                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                     &v13);
        if ( Instance >= 0 )
        {
          Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&lpString1);
          Instance = GetAppIdForExtensionListItem(v13, (unsigned __int16 **)&lpString1);
          if ( Instance >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
          {
            Instance = _MapExtensionToAppItem(v13, 0LL, a3);
            if ( Instance >= 0 )
            {
              CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&lpString1);
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v13);
              break;
            }
          }
          CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&lpString1);
        }
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v13);
        ++v7;
        if ( Instance < 0 )
          break;
      }
      if ( Instance >= 0 && !*a3 )
        Instance = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
  return (unsigned int)Instance;
}
