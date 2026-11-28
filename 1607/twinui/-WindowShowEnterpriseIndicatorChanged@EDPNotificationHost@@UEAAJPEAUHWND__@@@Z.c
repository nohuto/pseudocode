/*
 * XREFs of ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x1804BE870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1804BDFE0 (--0-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ @ 0x1804BE3C8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x1804BF1EC (-begin@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x1804BF214 (-end@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AVIterator@1@XZ.c)
 */

__int64 __fastcall EDPNotificationHost::WindowShowEnterpriseIndicatorChanged(RTL_SRWLOCK *this, HWND a2)
{
  unsigned int v3; // edi
  int CallbackArray; // eax
  int v6; // eax
  int v7; // ebx
  CEnumerableObjectCollection *v9[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11[2]; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct IObjectArray *v15; // [rsp+80h] [rbp+20h] BYREF
  __int64 v16; // [rsp+90h] [rbp+30h] BYREF

  v3 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v15);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 7, &v15);
  if ( CallbackArray >= 0 )
  {
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::ObjectArrayAdapter<IEnterpriseIdChangeNotification>(
      (__int64)v9,
      (__int64)v15);
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::begin(v9, &v10);
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::end(v9, &v12);
    while ( 1 )
    {
      if ( (_DWORD)v10 == v12 && v11[1] == v13[1] )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v9);
        goto LABEL_10;
      }
      ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v10, &v16);
      v6 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v16 + 40LL))(v16, a2);
      v7 = v6;
      if ( v6 < 0 )
        break;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      LODWORD(v10) = v10 + 1;
      ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::GetCurrentObject(&v10);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x164,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v9);
    v3 = v7;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x160,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)CallbackArray);
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v15);
  return v3;
}
