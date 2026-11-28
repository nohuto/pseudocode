/*
 * XREFs of ?_SetTextNodes@COperationStatusService@@AEAAJPEAPEBGIPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18036CE80
 * Callers:
 *     ?_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@@Z @ 0x180365B0C (-_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SetNodeValueString@COperationStatusService@@AEAAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlDocument@4567@@Z @ 0x18036C718 (-_SetNodeValueString@COperationStatusService@@AEAAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Wind.c)
 */

__int64 __fastcall COperationStatusService::_SetTextNodes(
        COperationStatusService *this,
        const unsigned __int16 **a2,
        __int64 a3,
        struct Windows::Data::Xml::Dom::IXmlDocument *a4)
{
  int v6; // esi
  unsigned int i; // r14d
  struct Windows::Data::Xml::Dom::IXmlNode *v8; // rbx
  __int64 v9; // rax
  const WCHAR *v10; // rcx
  COperationStatusService *v11; // rcx
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v16; // [rsp+48h] [rbp-18h] BYREF

  v15 = 0LL;
  if ( WindowsCreateStringReference(L"text", 4u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *))(*(_QWORD *)a4 + 128LL))(
         a4,
         string,
         &v15);
  if ( v6 >= 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      if ( v6 < 0 )
        break;
      v16 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v15 + 56LL))(
             v15,
             i,
             &v16);
      if ( v6 >= 0 )
      {
        v8 = v16;
        v9 = -1LL;
        v10 = *a2;
        do
          ++v9;
        while ( v10[v9] );
        if ( WindowsCreateStringReference(v10, v9, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v6 = COperationStatusService::_SetNodeValueString(v11, string, v8, a4);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
      ++a2;
    }
  }
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)v6;
}
