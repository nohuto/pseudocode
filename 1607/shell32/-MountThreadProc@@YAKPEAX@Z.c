/*
 * XREFs of ?MountThreadProc@@YAKPEAX@Z @ 0x1803BCF10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18026C438 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ShowElevationPromptSuppressedError @ 0x1802A4418 (ShowElevationPromptSuppressedError.c)
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1803BBDA4 (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x1803BBDE4 (-GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x1803BCC28 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1803BD148 (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z @ 0x1803BD270 (-ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall MountThreadProc(LPSTREAM *a1)
{
  HRESULT InterfaceAndReleaseStream; // eax
  HWND v3; // rsi
  int v4; // ebx
  __int64 v5; // rcx
  unsigned int v6; // edi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  void *v11; // [rsp+38h] [rbp-18h] BYREF

  ppv = 0LL;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(*a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
  v3 = (HWND)a1[1];
  v4 = InterfaceAndReleaseStream;
  LocalFree(a1);
  if ( v4 >= 0 )
  {
    LODWORD(v11) = 0;
    GetAggregatedImageTypes((struct IShellItemArray *)ppv, (enum DISC_IMAGE_TYPE_FLAGS *)&v11);
    v6 = (unsigned int)v11;
    if ( (_DWORD)v11 )
    {
      if ( ElevationRequiredForTypes((char)v11) )
      {
        v11 = 0LL;
        v7 = CoCreateInstanceAsAdmin(
               v3,
               &CLSID_ElevatableDiscImageMount,
               &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
               &v11);
        v8 = v7;
        if ( v7 < 0 )
        {
          if ( v7 == -2147023636 )
            ShowElevationPromptSuppressedError(v3);
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, _QWORD, HWND))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 ppv,
                 0LL,
                 0LL,
                 v3);
        }
        if ( v11 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      else
      {
        v8 = MountDiscImages((struct IShellItem *)ppv, 0, 0LL, v3);
      }
    }
    else
    {
      v8 = -2147024674;
    }
    if ( v8 && v8 != -2147023673 )
      ShowMountErrorDialog(v8, (struct IShellItemArray *)ppv, v3);
    SQMMountIfEnabled(v8, ppv, v6);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v5, &Shell32_DiscImage_MountVerb_Stop);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return 0LL;
}
