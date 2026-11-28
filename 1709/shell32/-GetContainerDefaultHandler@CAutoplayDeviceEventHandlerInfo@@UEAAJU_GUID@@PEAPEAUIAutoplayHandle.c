/*
 * XREFs of ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x1802DADF0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FE40C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1802D9C58 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x1802D9CA4 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1802DBF00 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1802DCBE0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1802DDA30 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1802DDA70 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x1802DEA10 (_DevicePathsFromContainerIDEx.c)
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x1802DEF1C (-_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::GetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler **a3)
{
  HRESULT v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  HDPA v8; // rbx
  int v9; // r14d
  int v10; // eax
  CAutoplayDeviceHandler *v11; // rax
  CAutoplayDeviceHandler *v12; // rbp
  const unsigned __int16 *Ptr; // rax
  CAutoplayHandler *v14; // rax
  CAutoplayHandler *v15; // rsi
  HDPA hdpa; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  v5 = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    hdpa = 0LL;
    v7 = DevicePathsFromContainerIDEx(a2, v6, &hdpa);
    v8 = hdpa;
    v9 = 0;
    v5 = v7;
    if ( v7 >= 0 )
    {
      do
      {
        if ( *a3 )
          break;
        v10 = v8 ? *(_DWORD *)v8 : 0;
        if ( v9 >= v10 )
          break;
        v11 = (CAutoplayDeviceHandler *)DirectUI::HAllocAndZero((DirectUI *)0x260);
        if ( v11 )
          v12 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v11);
        else
          v12 = 0LL;
        v5 = v12 == 0LL ? 0x8007000E : 0;
        if ( v12 )
        {
          Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v8, v9);
          if ( (int)CAutoplayDeviceHandler::Initialize(v12, Ptr) >= 0
            && (int)_GetDefaultHandler(1LL, *((_QWORD *)v12 + 2), 0LL, &pv) >= 0 )
          {
            v14 = (CAutoplayHandler *)DirectUI::HAllocAndZero((DirectUI *)0xE0);
            if ( v14 )
              v15 = CAutoplayHandler::CAutoplayHandler(v14);
            else
              v15 = 0LL;
            v5 = v15 == 0LL ? 0x8007000E : 0;
            if ( v15 )
            {
              v5 = CAutoplayHandler::InitializeStatic(v15, (const unsigned __int16 *)pv);
              if ( v5 >= 0 )
                v5 = QISearch(v15, &stru_180500640, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, (void **)a3);
              CAutoplayHandler::Release(v15);
            }
            CoTaskMemFree(pv);
          }
          CAutoplayDeviceHandler::Release(v12);
        }
        ++v9;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 && !*a3 )
        v5 = -2147023728;
    }
    if ( v8 )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
  }
  return (unsigned int)v5;
}
