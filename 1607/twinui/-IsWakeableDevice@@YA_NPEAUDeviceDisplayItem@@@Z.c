/*
 * XREFs of ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1804E60D8
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1804E68C0 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804E9B08 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180156D70 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180270D9C (-CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z.c)
 *     ??$ActivateInstance@UIDeviceController@Streaming@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIDeviceController@Streaming@Media@1@@Z @ 0x1804E3C68 (--$ActivateInstance@UIDeviceController@Streaming@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTR.c)
 */

bool __fastcall IsWakeableDevice(struct DeviceDisplayItem *a1)
{
  bool v1; // di
  bool v2; // si
  unsigned int v3; // r8d
  unsigned int i; // ebx
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // eax
  __int64 *v9; // rax
  unsigned int j; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v16; // [rsp+48h] [rbp-C0h]
  unsigned int v17; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING v20; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h]
  HSTRING string[5]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v25[264]; // [rsp+A8h] [rbp-60h] BYREF

  v1 = 0;
  v2 = 0;
  if ( (dword_180789898 & 1) == 0 )
  {
    dword_180789494 = 0;
    dword_180789898 |= 1u;
    xmmword_180789480 = DEVPKEY_Device_PacketWakeSupported;
    dword_180789490 = 0;
    xmmword_1807894A0 = DEVPKEY_Device_UDN;
    qword_180789498 = 0LL;
    dword_1807894B0 = 6;
    dword_1807894B4 = 0;
    qword_1807894B8 = 0LL;
  }
  v25[0] = 0;
  if ( (int)DevGetObjectProperties(1LL, (char *)a1 + 16, 0LL, 2LL) >= 0 )
  {
    v3 = v16;
    for ( i = 0; i < v3; ++i )
    {
      v5 = *(_DWORD *)(v23 + 48LL * i + 16);
      if ( v5 )
        goto LABEL_11;
      v6 = *(_QWORD *)(v23 + 48LL * i) - DEVPKEY_Device_PacketWakeSupported;
      if ( !v6 )
        v6 = *(_QWORD *)(v23 + 48LL * i + 8) - *((_QWORD *)&DEVPKEY_Device_PacketWakeSupported + 1);
      if ( v6 || *(_DWORD *)(v23 + 48LL * i + 32) != 17 )
      {
LABEL_11:
        if ( v5 == 6 )
        {
          v7 = *(_QWORD *)(v23 + 48LL * i) - DEVPKEY_Device_UDN;
          if ( !v7 )
            v7 = *(_QWORD *)(v23 + 48LL * i + 8) - *((_QWORD *)&DEVPKEY_Device_UDN + 1);
          if ( !v7 && *(_DWORD *)(v23 + 48LL * i + 32) == 18 )
          {
            if ( *(_DWORD *)(v23 + 48LL * i + 36) )
            {
              if ( *(_QWORD *)(v23 + 48LL * i + 40) )
              {
                if ( !v25[0] )
                {
                  v8 = StringCchCopyW((char *)v25, 260LL, *(char **)(v23 + 48LL * i + 40));
                  v3 = v16;
                  if ( v8 < 0 )
                    v25[0] = 0;
                }
              }
            }
          }
        }
      }
      else
      {
        v2 = **(_BYTE **)(v23 + 48LL * i + 40) == 0xFF;
      }
    }
    DevFreeObjectProperties(v3, v23);
    v23 = 0LL;
    if ( v2 )
    {
      if ( v25[0] )
      {
        v21 = 0LL;
        v19 = 0LL;
        v17 = 0;
        v9 = (__int64 *)Windows::Internal::StringReference::StringReference(
                          string,
                          L"Windows.Media.Streaming.DeviceController");
        if ( (int)Windows::Foundation::ActivateInstance<Windows::Media::Streaming::IDeviceController>(*v9, &v21) >= 0
          && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 48LL))(v21, &v19) >= 0 )
        {
          (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 56LL))(v19, &v17);
        }
        for ( j = 0; j < v17; ++j )
        {
          v18 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 48LL))(v19, j, &v18) >= 0 )
          {
            v20 = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 80LL))(v18, &v20) >= 0 )
            {
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)string,
                (const WCHAR *)v25);
              if ( !(unsigned int)Windows::Internal::String::CompareOrdinal(&v20, string) )
              {
                if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 192LL))(v18, &v22) >= 0 )
                  v1 = (_DWORD)v22 == 2;
                Windows::Internal::String::~String(&v20);
                v12 = v18;
                if ( v18 )
                {
                  v18 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                }
                break;
              }
            }
            Windows::Internal::String::~String(&v20);
          }
          v11 = v18;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        v13 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v14 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
  }
  return v1;
}
