/*
 * XREFs of ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x180287968
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180286190 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x1800D51C4 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??4AC_CLOSE_INFO@@QEAAAEAU0@AEBU0@@Z @ 0x180285BF4 (--4AC_CLOSE_INFO@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180287DC4 (-CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION.c)
 */

__int64 __fastcall CAppCrusher::_ShowPopup(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rdi
  __int64 v6; // rcx
  IUnknown **v8; // rbx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-40h] BYREF

  *(_QWORD *)&rc.left = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  v6 = a3[1];
  if ( v6
    && (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 56LL))(
         v6,
         *a3,
         &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
         &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v12 + 24LL))(v12, 0LL, &rc);
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 64LL))(v12);
    InflateRect(&rc, 0, 6);
  }
  v8 = (IUnknown **)(a1 + 248);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 248));
  v9 = CAppCrusherPopup_CreateInstance(v3, *a3, a2, &rc);
  if ( v9 >= 0 )
  {
    IUnknown_SetSite(*v8, (IUnknown *)a1);
    AC_CLOSE_INFO::operator=(a1 + 208, (__int64)a3);
    v9 = ((__int64 (__fastcall *)(IUnknown *))(*v8)->__vftable[1].AddRef)(*v8);
    if ( v9 < 0 )
    {
      IUnknown_SetSite(*v8, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 248));
      AC_CLOSE_INFO::Clear((AC_CLOSE_INFO *)(a1 + 208));
    }
  }
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v9;
}
