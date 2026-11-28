/*
 * XREFs of ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x18033C2B8
 * Callers:
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180339F80 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18033A140 (-DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHGetItemFromObject @ 0x18003E710 (SHGetItemFromObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPFDropTarget::_SubstituteDescriptionOnDataObject(CPFDropTarget *this, int a2, struct IDataObject *a3)
{
  IUnknown *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-458h] BYREF
  void *ppv; // [rsp+28h] [rbp-450h] BYREF
  int Src; // [rsp+30h] [rbp-448h] BYREF
  WCHAR Buffer[260]; // [rsp+34h] [rbp-444h] BYREF
  unsigned __int16 v11[266]; // [rsp+23Ch] [rbp-23Ch] BYREF

  Src = a2;
  memset_0(Buffer, 0, 0x410uLL);
  LoadStringW(g_hinst, a2 != 0 ? 49874 : 49879, Buffer, 260);
  v6 = (IUnknown *)*((_QWORD *)this + 3);
  if ( v6 && SHGetItemFromObject(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2148007937LL, &pv) >= 0 )
    {
      if ( (int)StringCchCopyW((char *)v11, 260LL, (char *)pv) >= 0 )
        DataObj_SetBlob(a3, g_cfDropDescription, &Src, 0x414uLL);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
