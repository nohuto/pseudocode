/*
 * XREFs of ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1803033E0
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180301E50 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180302330 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x1803052B0 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180144EC0 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_180305F24 @ 0x180305F24 (sub_180305F24.c)
 *     ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z @ 0x18030619C (-_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x180308038 (-_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z.c)
 *     ?_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x180308480 (-_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::Initialize(CAutoplayDeviceHandler *this, char *a2)
{
  const unsigned __int16 *v2; // rbx
  int v4; // r14d
  int ObjectProperties; // edi
  __int64 Property; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r15
  const unsigned __int16 **v10; // r13
  unsigned __int64 v11; // r9
  int LegacyHandler; // eax
  BOOL v13; // ebx
  __int64 v14; // rdx
  int v15; // r12d
  int v16; // eax
  HDPA v17; // rbx
  int v18; // eax
  const unsigned __int16 *Ptr; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  const WCHAR *v22; // r8
  void *v23; // rcx
  __int64 v25; // [rsp+28h] [rbp-A9h]
  HDPA hdpa; // [rsp+48h] [rbp-89h] BYREF
  unsigned __int16 *v27; // [rsp+50h] [rbp-81h] BYREF
  unsigned __int16 *v28; // [rsp+58h] [rbp-79h] BYREF
  unsigned int v29; // [rsp+60h] [rbp-71h]
  __int64 v30; // [rsp+68h] [rbp-69h]
  GUID rguid; // [rsp+70h] [rbp-61h] BYREF
  DEVPROPKEY v32; // [rsp+80h] [rbp-51h]
  int v33; // [rsp+94h] [rbp-3Dh]
  __int64 v34; // [rsp+98h] [rbp-39h]
  OLECHAR sz[40]; // [rsp+A8h] [rbp-29h] BYREF

  v2 = (const unsigned __int16 *)((char *)this + 48);
  v4 = 0;
  ObjectProperties = StringCchCopyW((char *)this + 48, 260LL, a2);
  if ( ObjectProperties >= 0 )
  {
    v32 = DEVPKEY_Device_ContainerId;
    v33 = 0;
    v34 = 0LL;
    rguid = GUID_NULL;
    ObjectProperties = DevGetObjectProperties(1LL, v2, 0LL);
    if ( ObjectProperties >= 0 )
    {
      Property = DevFindProperty(&DEVPKEY_Device_ContainerId, 0LL, 0LL, v29);
      if ( Property && *(_DWORD *)(Property + 32) == 13 )
        rguid = *(GUID *)*(_QWORD *)(Property + 40);
      else
        ObjectProperties = -2147418113;
      DevFreeObjectProperties(v29);
      if ( ObjectProperties >= 0 )
      {
        StringFromGUID2(&rguid, sz, 39);
        v9 = -1LL;
        v10 = (const unsigned __int16 **)((char *)this + 584);
        v11 = -1LL;
        do
          ++v11;
        while ( sz[v11] );
        ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, sz, v11, v30, (char **)this + 73);
        if ( ObjectProperties >= 0 && (int)CAutoplayDeviceHandler::_TryInitializeCustomEvent(this, v2) < 0 )
        {
          LegacyHandler = CAutoplayDeviceHandler::_LoadLegacyHandler(this, v2);
          v13 = LegacyHandler >= 0;
          ObjectProperties = LegacyHandler;
          if ( (int)CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(this, *v10, &v27, &v28) >= 0 )
          {
            ObjectProperties = 0;
            v15 = 0;
            if ( !v13 )
            {
              hdpa = 0LL;
              v16 = sub_180305F24(&rguid, v14, &hdpa);
              v17 = hdpa;
              ObjectProperties = v16;
              if ( v16 >= 0 )
              {
                while ( 1 )
                {
                  v18 = v17 ? *(_DWORD *)v17 : 0;
                  if ( v4 >= v18 )
                    break;
                  Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v17, v4);
                  if ( CAutoplayDeviceHandler::_LoadLegacyHandler(this, Ptr) >= 0 )
                  {
                    v15 = 1;
                    break;
                  }
                  ++v4;
                }
              }
              if ( v17 && !IsProcessShutdownInProgress() )
                CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
              if ( ObjectProperties >= 0 )
              {
                if ( v15 )
                {
                  ObjectProperties = -2147023728;
                }
                else
                {
                  *((_DWORD *)this + 144) = 1;
                  CoTaskMemFree(*((LPVOID *)this + 2));
                  v22 = *v10;
                  do
                    ++v9;
                  while ( v22[v9] );
                  ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>(v21, v20, v22, v9, v25, (char **)this + 2);
                }
              }
            }
            CoTaskMemFree(*((LPVOID *)this + 3));
            v23 = (void *)*((_QWORD *)this + 4);
            *((_QWORD *)this + 3) = v27;
            CoTaskMemFree(v23);
            *((_QWORD *)this + 4) = v28;
          }
        }
      }
    }
  }
  return (unsigned int)ObjectProperties;
}
