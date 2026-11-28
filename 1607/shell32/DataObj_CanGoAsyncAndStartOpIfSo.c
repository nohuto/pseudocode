/*
 * XREFs of DataObj_CanGoAsyncAndStartOpIfSo @ 0x180195A54
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800F4BB0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180179770 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x180355054 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     TransferFileContents @ 0x1804A74EC (TransferFileContents.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataObj_CanGoAsyncAndStartOpIfSo(struct IDataObject *a1)
{
  unsigned int v2; // ebx
  int v3; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  v3 = ((__int64 (__fastcall *)(struct IDataObject *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_3d8b0590_f691_11d2_8ea9_006097df5bd4,
         &v6);
  if ( v3 < 0 )
  {
    if ( v3 == -2147467262 )
      LOBYTE(v2) = (unsigned int)DataObj_GetDWORD(a1, g_cfAsyncFlag_Storage, 0) == 1;
  }
  else if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 32LL))(v6, &v5) >= 0 && v5 )
  {
    LOBYTE(v2) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 40LL))(v6, 0LL) >= 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  return v2;
}
