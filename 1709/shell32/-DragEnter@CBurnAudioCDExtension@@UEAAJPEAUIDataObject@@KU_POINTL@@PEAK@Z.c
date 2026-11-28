/*
 * XREFs of ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801AAF90
 * Callers:
 *     <none>
 * Callees:
 *     ILCreateFromPathEx @ 0x180087B68 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1801AFF94 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z @ 0x1801B5578 (-_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CBurnAudioCDExtension::DragEnter(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v6; // eax
  __int64 v8; // rdx
  SFGAOF ppv[2]; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID v15; // [rsp+58h] [rbp-18h] BYREF

  v6 = dword_1805EF940;
  *a5 = 0;
  if ( v6 != -1 )
  {
LABEL_5:
    if ( !v6 )
      return 0LL;
    goto LABEL_6;
  }
  if ( (int)CBurnAudioCDExtension::_PickHandler((CBurnAudioCDExtension *)((char *)this - 24), 0LL, &v15) < 0 )
  {
    v6 = 0;
    dword_1805EF940 = 0;
    goto LABEL_5;
  }
  dword_1805EF940 = 1;
LABEL_6:
  if ( CoCreateInstance(&CLSID_CDBurn, 0LL, 3u, &GUID_9cfd6c07_1992_47bd_9b83_830b358b2df4, (LPVOID *)ppv) >= 0 )
  {
    if ( (unsigned int)CBurnAudioCDExtension::_DataObjectHasAllAudioFiles(
                         (CBurnAudioCDExtension *)((char *)this - 24),
                         a2)
      && (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))ppv)(
           *(_QWORD *)ppv,
           &GUID_000214e8_0000_0000_c000_000000000046,
           &v13) >= 0 )
    {
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))ppv)(
             *(_QWORD *)ppv,
             &GUID_3d73a659_e5d0_4d42_afc0_5121ba425c8d,
             &v12) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, struct _GUID *, __int64))(*(_QWORD *)v12 + 24LL))(v12, &v15, 8LL) >= 0
          && (int)ILCreateFromPathEx((PCWSTR)&v15, v8, 2u, (LPITEMIDLIST *)&pv, 0LL) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, pv, 0LL, 0LL) >= 0
            && ((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 32LL))(*(_QWORD *)ppv)
             || (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)ppv + 24LL))(*(_QWORD *)ppv, 0LL, &v14) >= 0
             && !v14) )
          {
            *a5 = 1;
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
  }
  return 0LL;
}
