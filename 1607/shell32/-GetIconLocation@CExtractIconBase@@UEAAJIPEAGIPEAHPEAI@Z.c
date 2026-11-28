/*
 * XREFs of ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180042BF0
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C3E5C (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CExtractIconBase::GetIconLocation(
        CExtractIconBase *this,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  CExtractIcon *v6; // r10
  HRESULT (__fastcall *v7)(CExtractIcon *, char, unsigned __int16 *, unsigned int, int *, unsigned int *); // rax

  v6 = (CExtractIconBase *)((char *)this - 8);
  v7 = *(HRESULT (__fastcall **)(CExtractIcon *, char, unsigned __int16 *, unsigned int, int *, unsigned int *))(*((_QWORD *)this - 1) + 40LL);
  if ( v7 == CExtractIcon::_GetIconLocationW )
    return CExtractIcon::_GetIconLocationW(v6, a2, a3, a4, a5, a6);
  else
    return ((__int64 (__fastcall *)(CExtractIcon *, __int64, unsigned __int16 *))v7)(v6, a2, a3);
}
