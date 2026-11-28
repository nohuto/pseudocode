/*
 * XREFs of ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180302330
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180144EC0 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x180301130 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x180301180 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1803033E0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180303F60 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x180304EC0 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180304F00 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     sub_180305F24 @ 0x180305F24 (sub_180305F24.c)
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x180306C54 (-_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z.c)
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
    v7 = sub_180305F24(a2, v6, &hdpa);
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
        v12 = v11 ? CAutoplayDeviceHandler::CAutoplayDeviceHandler(v11) : 0LL;
        if ( v12 )
        {
          v5 = 0;
          Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v8, v9);
          if ( (int)CAutoplayDeviceHandler::Initialize(v12, Ptr) >= 0
            && (int)_GetDefaultHandler(1LL, *((_QWORD *)v12 + 2), 0LL, &pv) >= 0 )
          {
            v14 = (CAutoplayHandler *)DirectUI::HAllocAndZero((DirectUI *)0xD8);
            if ( v14 )
              v15 = CAutoplayHandler::CAutoplayHandler(v14);
            else
              v15 = 0LL;
            if ( v15 )
            {
              v5 = CAutoplayHandler::InitializeStatic(v15, (const unsigned __int16 *)pv);
              if ( v5 >= 0 )
                v5 = QISearch(v15, &stru_180622888, &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2, (void **)a3);
              CAutoplayHandler::Release(v15);
            }
            else
            {
              v5 = -2147024882;
            }
            CoTaskMemFree(pv);
          }
          CAutoplayDeviceHandler::Release(v12);
        }
        else
        {
          v5 = -2147024882;
        }
        ++v9;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 && !*a3 )
        v5 = -2147023728;
    }
    if ( v8 && !IsProcessShutdownInProgress() )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
  }
  return (unsigned int)v5;
}
