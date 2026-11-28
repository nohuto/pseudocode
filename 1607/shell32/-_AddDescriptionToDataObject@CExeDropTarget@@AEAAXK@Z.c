/*
 * XREFs of ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x1803837A0
 * Callers:
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180383340 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180383470 (-DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800D402C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CExeDropTarget::_AddDescriptionToDataObject(CExeDropTarget *this, int a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *v5; // [rsp+38h] [rbp-C8h] BYREF
  int Src; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[260]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 v8[266]; // [rsp+24Ch] [rbp+14Ch] BYREF

  if ( a2 )
  {
    Src = 1;
    memset_0(Buffer, 0, 0x410uLL);
    LoadStringW(g_hinst, 0xC2D3u, Buffer, 260);
    if ( (int)AssocElemCreateForClass(
                &CLSID_AssocApplicationElement,
                (const unsigned __int16 *)this + 22,
                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                &v5) < 0 )
      goto LABEL_6;
    v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 24LL))(v5, 35061768LL, 0LL, &pv);
    if ( v3 >= 0 )
    {
      v3 = StringCchCopyW((char *)v8, 260LL, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v3 < 0 )
    {
LABEL_6:
      LoadStringW(g_hinst, 0xC2D6u, Buffer, 260);
      v8[0] = 0;
    }
    DataObj_SetBlob(*((struct IDataObject **)this + 71), g_cfDropDescription, &Src, 0x414uLL);
  }
}
