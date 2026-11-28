/*
 * XREFs of ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x1801A8C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006FD0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UISettingsProv.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x1802700E8 (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 *     Template_zq @ 0x1802B7CE4 (Template_zq.c)
 *     ??$Make@VCBadgeMetadata@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBadgeMetadata@@@12@XZ @ 0x1803EEE7C (--$Make@VCBadgeMetadata@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBadgeMetadata@@@12@XZ.c)
 */

__int64 __fastcall CBadgeXMLParser::ParseXML(
        CBadgeXMLParser *this,
        const WCHAR *a2,
        unsigned int a3,
        struct _FILETIME a4,
        struct IStream *pInputStream,
        struct ITileBadgeMetadata **a6)
{
  CBadgeXMLParser *v8; // rdi
  void **v9; // rsi
  bool v10; // zf
  HRESULT CanCastTo; // ebx
  struct IStream *v13; // rdx
  char *v14; // rax
  volatile int *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  Microsoft::WRL::FtmBase *v19; // r10
  const struct _GUID *v20; // r11
  const GUID *v21; // rdx
  const GUID *v22; // r11
  __int64 v23; // r10
  char v24; // [rsp+40h] [rbp+8h] BYREF
  struct _FILETIME v25; // [rsp+58h] [rbp+20h]

  v25 = a4;
  v8 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_zq(this, &ImmersiveShell_Badge_ParseXML_Start, a2, a3);
  v9 = (void **)a6;
  *a6 = 0LL;
  v10 = pInputStream == 0LL;
  *((_DWORD *)v8 + 8) = -1;
  *((_DWORD *)v8 + 9) = -1;
  if ( v10 )
  {
    CanCastTo = -2147024809;
    goto LABEL_5;
  }
  v14 = (char *)Microsoft::WRL::Details::Make<CBadgeMetadata>(&a6);
  v15 = 0LL;
  if ( &v24 != v14 )
  {
    v15 = *(volatile int **)v14;
    *(_QWORD *)v14 = 0LL;
  }
  v16 = *((_QWORD *)v8 + 2);
  *((_QWORD *)v8 + 2) = v15;
  if ( v16 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v16,
      v15);
  this = (CBadgeXMLParser *)a6;
  if ( a6 )
  {
    a6 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)this,
      v15);
  }
  v17 = *((_QWORD *)v8 + 2);
  if ( !v17 )
  {
    CanCastTo = -2147024882;
    goto LABEL_5;
  }
  CoTaskMemFree(*(LPVOID *)(v17 + 40));
  CanCastTo = SHStrDupW(a2, (LPWSTR *)(v17 + 40));
  if ( CanCastTo >= 0 )
  {
    v13 = pInputStream;
    *(struct _FILETIME *)(*((_QWORD *)v8 + 2) + 60LL) = v25;
    *(_DWORD *)(*((_QWORD *)v8 + 2) + 48LL) = a3;
    CanCastTo = CBadgeXMLParser::_ParseXML(v8, v13);
    if ( CanCastTo >= 0 )
    {
      *v9 = 0LL;
      if ( InlineIsEqualGUID(&GUID_2e56ffa6_f16f_4846_8f07_450bb0032fb9, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *v9 = v19;
        (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v19 + 8LL))(v19);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(v19, v20, v9);
        if ( CanCastTo >= 0 )
        {
LABEL_23:
          (*(void (__fastcall **)(void *))(*(_QWORD *)*v9 + 8LL))(*v9);
          goto LABEL_5;
        }
        if ( InlineIsEqualGUID(v22, v21) )
        {
          CanCastTo = 0;
          *v9 = (void *)(v23 + 24);
          goto LABEL_23;
        }
        CanCastTo = -2147467262;
      }
    }
  }
LABEL_5:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_zq(this, &ImmersiveShell_Badge_ParseXML_Stop, a2, a3);
  return (unsigned int)CanCastTo;
}
