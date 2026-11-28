/*
 * XREFs of ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805B91C8
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805B85F0 (-_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x1802B7CE4 (Template_zq.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1804DF1E4 (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ?SetUserLastAccessTime@@YAXPEBG@Z @ 0x1805B7B24 (-SetUserLastAccessTime@@YAXPEBG@Z.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x1805B85C0 (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1805BA78C (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1805BDBB4 (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

void __fastcall DevicesUI::_PlayToHandleButtonClickEvent(CCollapsibleDeviceList **this, struct DirectUI::Event *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rcx
  CCollapsibleDeviceList *v8; // rax
  __int64 v9; // rdx
  LPCWCH lpString1; // [rsp+48h] [rbp+18h] BYREF
  struct IPlayToCharmSession *v11; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+58h] [rbp+28h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)a2 + 200LL))(
         *(_QWORD *)a2,
         &GUID_412f42fd_8062_4c98_9e11_71714464587c,
         &v12) >= 0
    && (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v12 + 8LL))(v12, &lpString1) >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( (int)_GetPlayToCharmSession(this[86], &v11) >= 0 )
    {
      CCollapsibleDeviceList::SelectTile(this[55], (const unsigned __int16 *)lpString1);
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)L"Local", -1, 0) == 2 )
      {
        if ( (*(int (__fastcall **)(struct IPlayToCharmSession *))(*(_QWORD *)v11 + 72LL))(v11) >= 0 )
          DevicesUI::_StartPopupDismissTimer((DevicesUI *)this, 1.0);
      }
      else
      {
        SetUserLastAccessTime((const unsigned __int16 *)lpString1);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          Template_z(v4, &ConnectCharm_Play_Start, (const wchar_t *)lpString1);
        v5 = (*(__int64 (__fastcall **)(struct IPlayToCharmSession *, LPCWCH))(*(_QWORD *)v11 + 64LL))(v11, lpString1);
        LOBYTE(v3) = v5 >= 0;
        *((_BYTE *)this + 467) = v5 >= 0;
        if ( v5 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          Template_zq(v3, &ConnectCharm_Play_Stop, (const wchar_t *)lpString1, 0);
      }
    }
    if ( (unsigned int)WinSqmIsOptedIn(v3) )
    {
      v7 = (__int64)this[87];
      if ( v7 )
      {
        v8 = this[86];
        LOBYTE(v6) = *((_BYTE *)v8 + 2);
        WriteCommonSqmData(v7, 2LL, v6, *((unsigned int *)v8 + 1), 0);
        LOBYTE(v9) = *((_BYTE *)this + 460);
        (*(void (__fastcall **)(CCollapsibleDeviceList *, __int64, _QWORD, _QWORD))(*(_QWORD *)this[87] + 64LL))(
          this[87],
          v9,
          0LL,
          0LL);
      }
    }
    CoTaskMemFree((LPVOID)lpString1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
}
