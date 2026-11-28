/*
 * XREFs of ?MountThreadProc@@YAKPEAX@Z @ 0x1802FE920
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18022B92C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ShowElevationPromptSuppressedError @ 0x180247FE8 (ShowElevationPromptSuppressedError.c)
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802FD7DC (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x1802FD828 (-GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x1802FE61C (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802FEB78 (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z @ 0x1802FEC68 (-ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall MountThreadProc(LPSTREAM *a1)
{
  HRESULT InterfaceAndReleaseStream; // eax
  HWND v3; // r14
  int v4; // ebx
  HRESULT v5; // eax
  unsigned int v6; // esi
  unsigned int v8; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  void *v10; // [rsp+40h] [rbp-10h] BYREF

  ppv = 0LL;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(*a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
  v3 = (HWND)a1[1];
  v4 = InterfaceAndReleaseStream;
  LocalFree(a1);
  if ( v4 >= 0 )
  {
    v8 = 0;
    GetAggregatedImageTypes((struct IShellItemArray *)ppv, (enum DISC_IMAGE_TYPE_FLAGS *)&v8);
    if ( v8 )
    {
      if ( ElevationRequiredForTypes(v8) )
      {
        v10 = 0LL;
        v5 = CoCreateInstanceAsAdmin(
               v3,
               &CLSID_ElevatableDiscImageMount,
               &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
               &v10);
        v6 = v5;
        if ( v5 < 0 )
        {
          if ( v5 == -2147023636 )
            ShowElevationPromptSuppressedError(v3);
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, _QWORD, HWND))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 ppv,
                 0LL,
                 0LL,
                 v3);
        }
        if ( v10 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      else
      {
        v6 = MountDiscImages((struct IShellItem *)ppv, 0, 0LL, v3);
      }
    }
    else
    {
      v6 = -2147024674;
    }
    if ( v6 && v6 != -2147023673 )
      ShowMountErrorDialog((PPROG_INVOKE_SETTING)v6, (struct IShellItemArray *)ppv, v3);
    SQMMountIfEnabled(v6, ppv, v8);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DiscImage_MountVerb_Stop);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  return 0LL;
}
