/*
 * XREFs of ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802ACFE4
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A92E0 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     SHActivateContext @ 0x1800C52E8 (SHActivateContext.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1802A4018 (-Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x1802ACFB0 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ @ 0x1802B2588 (-_RegisterWindowClass@COperationStatusService@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusService::_EnsureStatusView(COperationStatusService *this)
{
  int Error; // ebx
  COperationStatusService *v3; // rcx
  HWND HWND; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  struct DirectUI::Element *v7; // r9
  struct DirectUI::Element *v8; // rsi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  HWND v11; // rax
  unsigned int *v13; // [rsp+20h] [rbp-288h]
  struct DirectUI::Element *v14; // [rsp+70h] [rbp-238h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-228h] BYREF

  Error = 0;
  if ( DirectUI::NativeHWNDHost::GetHWND(this) )
    return (unsigned int)Error;
  Error = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI((unsigned int *)this + 30);
  if ( Error < 0 )
    return (unsigned int)Error;
  Error = *((_DWORD *)this + 33);
  if ( Error < 0 )
    return (unsigned int)Error;
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  COperationStatusService::_RegisterWindowClass(v3);
  Error = 0;
  if ( !LoadStringW(g_hinst, 0x8183u, Buffer, 260) )
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    Error = DirectUI::NativeHWNDHost::Initialize(
              this,
              L"OperationStatusWindow",
              Buffer,
              0LL,
              0LL,
              0x80000000,
              0x80000000,
              0x80000000,
              0x80000000,
              0,
              13500416,
              g_hinst,
              3u);
    if ( Error >= 0 )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND(this);
      Error = OperationTileHost::Create(HWND, v5, v6, v7, v13, &v14);
      if ( Error >= 0 )
      {
        v8 = v14;
        Error = DirectUI::Element::AddListener(
                  v14,
                  (struct DirectUI::IElementListener *)(((unsigned __int64)this + 80) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
        if ( Error >= 0 )
        {
          *((_QWORD *)this + 29) = v8;
          DirectUI::NativeHWNDHost::Host(this, v8);
          v8 = 0LL;
          v9 = StrToID(L"VerticalScrollBar");
          Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v9);
          if ( !Descendent )
          {
LABEL_14:
            v11 = DirectUI::NativeHWNDHost::GetHWND(this);
            WTSRegisterSessionNotification(v11, 0);
            goto LABEL_15;
          }
          DirectUI::Element::AddListener(
            Descendent,
            (struct DirectUI::IElementListener *)(((unsigned __int64)this + 80) & -(__int64)(this != 0LL)));
        }
        if ( v8 )
          DirectUI::Element::Destroy(v8, 0);
        goto LABEL_14;
      }
    }
  }
LABEL_15:
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return (unsigned int)Error;
}
