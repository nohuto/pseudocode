/*
 * XREFs of ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x1802E6270
 * Callers:
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E5E10 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1802E5F30 (-DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     AssocElemCreateForClass @ 0x1800813C0 (AssocElemCreateForClass.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 */

void __fastcall CExeDropTarget::_AddDescriptionToDataObject(CExeDropTarget *this, int a2)
{
  int v3; // esi
  __int64 v4; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[260]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v8[266]; // [rsp+23Ch] [rbp+13Ch] BYREF

  if ( a2 )
  {
    v6 = 1;
    memset_0(Buffer, 0, 0x410uLL);
    LoadStringW(g_hinst, 0xC2D3u, Buffer, 260);
    if ( (int)AssocElemCreateForClass(
                (__int64)&CLSID_AssocApplicationElement,
                (const unsigned __int16 *)this + 22,
                (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                &v4) < 0 )
      goto LABEL_6;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v4 + 24LL))(
           v4,
           35061768LL,
           0LL,
           &pv);
    if ( v3 >= 0 )
    {
      v3 = StringCchCopyW((char *)v8, 260LL, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    if ( v3 < 0 )
    {
LABEL_6:
      LoadStringW(g_hinst, 0xC2D6u, Buffer, 260);
      v8[0] = 0;
    }
    DataObj_SetBlob(*((_QWORD *)this + 71), (unsigned __int16)g_cfDropDescription, &v6, 1044LL);
  }
}
