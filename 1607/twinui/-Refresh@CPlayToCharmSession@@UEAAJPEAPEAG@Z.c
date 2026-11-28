/*
 * XREFs of ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1804E6FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     WPP_SF_Sdd @ 0x180293548 (WPP_SF_Sdd.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x1804E8274 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1804E8A40 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1804E928C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x1804E934C (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x1804E94F4 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x1804E98F4 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_ddSSqd @ 0x1804EA3E4 (WPP_SF_ddSSqd.c)
 */

__int64 __fastcall CPlayToCharmSession::Refresh(const wchar_t **this, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rdi
  unsigned __int16 **v4; // r12
  int SessionManager; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // r14d
  int v8; // eax
  __int64 v9; // r9
  const unsigned __int16 *v10; // r8
  int v11; // eax
  PVOID *v12; // rcx
  __int64 v13; // r9
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-A9h]
  char v17[8]; // [rsp+28h] [rbp-A1h]
  struct IPlayToDeviceConnectionPriv *v18; // [rsp+50h] [rbp-79h] BYREF
  struct INowPlayingSessionManager *v19; // [rsp+58h] [rbp-71h] BYREF
  unsigned __int16 *v20; // [rsp+60h] [rbp-69h] BYREF
  __int64 v21; // [rsp+68h] [rbp-61h]
  __int64 v22; // [rsp+70h] [rbp-59h]
  __int64 v23; // [rsp+78h] [rbp-51h] BYREF
  unsigned __int16 *v24; // [rsp+80h] [rbp-49h] BYREF
  __int64 v25; // [rsp+88h] [rbp-41h]
  __int64 v26; // [rsp+90h] [rbp-39h]
  __int64 v27; // [rsp+98h] [rbp-31h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-29h]
  __int64 v29; // [rsp+A8h] [rbp-21h]
  char v30[8]; // [rsp+B0h] [rbp-19h] BYREF
  unsigned __int64 v31; // [rsp+B8h] [rbp-11h] BYREF
  _QWORD Parameter[12]; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v33; // [rsp+130h] [rbp+67h] BYREF
  unsigned __int16 **v34; // [rsp+138h] [rbp+6Fh]
  unsigned int v35; // [rsp+140h] [rbp+77h] BYREF
  LPVOID pv; // [rsp+148h] [rbp+7Fh] BYREF

  v34 = a2;
  *a2 = 0LL;
  v3 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v4 = a2;
  v26 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  SessionManager = CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)(this - 3), &v19);
  if ( SessionManager >= 0 )
  {
    SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, unsigned int *, LPVOID *))(*(_QWORD *)v19 + 56LL))(
                       v19,
                       &v35,
                       &pv);
    if ( SessionManager >= 0 )
    {
      v6 = v35;
      v7 = 0;
      if ( v35 )
      {
        while ( !*((_QWORD *)pv + v7) )
        {
LABEL_39:
          if ( ++v7 >= v6 )
          {
            v3 = v24;
            v4 = v34;
            goto LABEL_41;
          }
        }
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)pv + v7) + 48LL))(
                           *((_QWORD *)pv + v7),
                           &v20);
        if ( SessionManager < 0 )
        {
LABEL_38:
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v7) + 16LL))(*((_QWORD *)pv + v7));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          v6 = v35;
          goto LABEL_39;
        }
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v28 = -1LL;
        v29 = -1LL;
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pv + v7) + 32LL))(
                           *((_QWORD *)pv + v7),
                           &v27);
        if ( SessionManager < 0
          || (SessionManager = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)pv + v7) + 56LL))(
                                 *((_QWORD *)pv + v7),
                                 v30),
              SessionManager < 0) )
        {
LABEL_37:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          goto LABEL_38;
        }
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, struct IPlayToDeviceConnectionPriv **))(**((_QWORD **)pv + v7)
                                                                                                  + 80LL))(
                           *((_QWORD *)pv + v7),
                           &v18);
        if ( SessionManager < 0 || !v18 )
        {
LABEL_36:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          goto LABEL_37;
        }
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pv + v7) + 88LL))(
                           *((_QWORD *)pv + v7),
                           &v23);
        if ( SessionManager < 0 )
        {
LABEL_35:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          goto LABEL_36;
        }
        CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
        v8 = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, unsigned int *))(*(_QWORD *)v18 + 32LL))(
               v18,
               &v33);
        SessionManager = v8;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_ddSSqd(*((_QWORD *)WPP_GLOBAL_Control + 12), v33, (__int64)v20, v27, v30[0], v8);
        }
        if ( SessionManager < 0 )
        {
LABEL_34:
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          goto LABEL_35;
        }
        if ( *(const wchar_t **)v30 == this[11] )
        {
          SessionManager = CPlayToCharmSession::_RegisterConnectionEvents(
                             (CPlayToCharmSession *)(this - 3),
                             v18,
                             (enum PlayToDeviceConnectionStatePriv *)&v33);
          if ( SessionManager < 0 )
            goto LABEL_27;
          SessionManager = CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)(this - 3), v18, 1);
          if ( SessionManager < 0 )
            goto LABEL_27;
          if ( v33 <= 1 )
            SessionManager = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               (__int64)&v24,
                               (__int64)v20,
                               0xFFFFFFFFFFFFFFFFuLL,
                               v9);
          if ( SessionManager < 0 )
            goto LABEL_27;
          v31 = 0LL;
          if ( (int)CPlayToCharmSession::_FindTile((CPlayToCharmSession *)(this - 3), v20, &v31) >= 0 )
            goto LABEL_27;
          v11 = CPlayToCharmSession::_AddTile((CPlayToCharmSession *)(this - 3), v20, v10);
          SessionManager = v11;
          v12 = (PVOID *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 105) < 4u )
            {
LABEL_28:
              if ( v12 != &WPP_GLOBAL_Control && (*((_BYTE *)v12 + 108) & 1) != 0 && *((_BYTE *)v12 + 105) >= 4u )
                WPP_SF_S((__int64)v12[12], 0xEu, (__int64)&WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids, this[14]);
              goto LABEL_32;
            }
            *(_DWORD *)v17 = v11;
            LODWORD(v16) = v33;
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xDu,
              &WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
              v20,
              v16,
              *(_QWORD *)v17);
LABEL_27:
            v12 = (PVOID *)WPP_GLOBAL_Control;
            goto LABEL_28;
          }
        }
LABEL_32:
        if ( SessionManager >= 0 )
          SessionManager = CPlayToCharmSession::_UpdateState(this - 3, v20, v27, v33, 0);
        goto LABEL_34;
      }
LABEL_41:
      CoTaskMemFree(pv);
      if ( SessionManager >= 0 )
      {
        if ( !v3 )
        {
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v24,
                  (__int64)L"Local",
                  0xFFFFFFFFFFFFFFFFuLL,
                  v13);
          v3 = v24;
          SessionManager = v14;
        }
        if ( SessionManager >= 0 && v3 )
        {
          v24 = 0LL;
          v26 = 0LL;
          v25 = 0LL;
          *v4 = v3;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  return (unsigned int)SessionManager;
}
