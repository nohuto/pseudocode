/*
 * XREFs of ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18026C660
 * Callers:
 *     <none>
 * Callees:
 *     SHILCreateFromPath @ 0x18008C230 (SHILCreateFromPath.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1802714C0 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z @ 0x180276B1C (-_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CBurnAudioCDExtension::DragEnter(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v6; // eax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  int v13; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID pszPath; // [rsp+58h] [rbp-18h] BYREF

  v6 = dword_1806BB224;
  *a5 = 0;
  if ( v6 != -1 )
  {
LABEL_5:
    if ( !v6 )
      return 0LL;
    goto LABEL_6;
  }
  if ( (int)CBurnAudioCDExtension::_PickHandler((CBurnAudioCDExtension *)((char *)this - 24), 0LL, &pszPath) < 0 )
  {
    v6 = 0;
    dword_1806BB224 = 0;
    goto LABEL_5;
  }
  dword_1806BB224 = 1;
LABEL_6:
  if ( CoCreateInstance(&CLSID_CDBurn, 0LL, 3u, &GUID_9cfd6c07_1992_47bd_9b83_830b358b2df4, &ppv) >= 0 )
  {
    if ( (unsigned int)CBurnAudioCDExtension::_DataObjectHasAllAudioFiles(
                         (CBurnAudioCDExtension *)((char *)this - 24),
                         a2)
      && (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(ppv, &GUID_000214e8_0000_0000_c000_000000000046, &v12) >= 0 )
    {
      if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_3d73a659_e5d0_4d42_afc0_5121ba425c8d,
             &v11) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, struct _GUID *, __int64))(*(_QWORD *)v11 + 24LL))(v11, &pszPath, 8LL) >= 0
          && SHILCreateFromPath((PCWSTR)&pszPath, &ppidl, 0LL) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 ppidl,
                 0LL,
                 0LL) >= 0
            && ((*(unsigned int (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv)
             || (*(int (__fastcall **)(LPVOID, _QWORD, int *))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, &v13) >= 0 && !v13) )
          {
            *a5 = 1;
          }
          CoTaskMemFree(ppidl);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
