/*
 * XREFs of ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1802714C0
 * Callers:
 *     ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18026C660 (-DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AddAllExts@CBurnAudioCDExtension@@AEAAXXZ @ 0x18026F074 (-_AddAllExts@CBurnAudioCDExtension@@AEAAXXZ.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_DataObjectHasAllAudioFiles(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2)
{
  unsigned int v2; // edi
  struct _DSA *v5; // rcx
  HDSA v6; // rax
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  *((_DWORD *)this + 15) = 0;
  v2 = 1;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 16) = 1;
  v5 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v5 )
    DSA_Destroy(v5);
  v6 = g_pfn_DSA_Create(520, 4);
  *((_QWORD *)this + 11) = v6;
  if ( v6 )
  {
    CBurnAudioCDExtension::_AddAllExts(this);
    if ( CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, struct IDataObject *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, 8LL);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( !*((_DWORD *)this + 13) || *((_DWORD *)this + 15) )
    return 0;
  return v2;
}
