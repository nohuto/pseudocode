/*
 * XREFs of ?_GetLocation@ActivityTracker@@AEAAJPEAPEAUIGeocoordinate@Geolocation@Devices@Windows@@@Z @ 0x1800A2C68
 * Callers:
 *     ?_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z @ 0x1800A2DDC (-_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180087340 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Wind.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008CF28 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@UIGeolocator@Geolocation@Devices@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIGeolocator@Geolocation@Devices@1@@Z @ 0x180092DFC (--$ActivateInstance@UIGeolocator@Geolocation@Devices@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ActivityTracker::_GetLocation(
        ActivityTracker *this,
        struct Windows::Devices::Geolocation::IGeocoordinate **a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rdi
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Devices.Geolocation.Geolocator",
      0x27u,
      0x26u);
    v10 = *v2;
    v11 = v16;
    if ( *v2 )
    {
      *v2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v12 = Windows::Foundation::ActivateInstance<Windows::Devices::Geolocation::IGeolocator>(v11, v2);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A4,
        (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
        (const char *)(unsigned int)v12);
      return (unsigned int)v6;
    }
  }
  v18 = 0LL;
  v4 = *v2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v4 + 112LL))(
         v4,
         18000000000LL,
         200000000LL,
         &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AE,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_8;
  }
  v17 = 0LL;
  v7 = v18;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v17);
  v6 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Geolocation::Geoposition *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Geolocation::Geoposition *>>(v7);
  if ( v6 < 0 || (v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v17), v6 < 0) )
  {
    v13 = (unsigned int)v6;
    v14 = 689LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)v13);
    goto LABEL_7;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, struct Windows::Devices::Geolocation::IGeocoordinate **))(*(_QWORD *)v17 + 48LL))(
         v17,
         a2);
  v6 = v8;
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v14 = 691LL;
    goto LABEL_15;
  }
  v6 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v17);
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return (unsigned int)v6;
}
