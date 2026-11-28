/*
 * XREFs of ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800F72A0
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180097504 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconBase::GetIconLocation(
        CExtractIconBase *this,
        __int64 a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  CExtractIcon *v6; // r10
  __int64 (__fastcall *v7)(CExtractIcon *, char, char *, unsigned int, int *, unsigned int *); // rax

  v6 = (CExtractIconBase *)((char *)this - 8);
  v7 = *(__int64 (__fastcall **)(CExtractIcon *, char, char *, unsigned int, int *, unsigned int *))(*((_QWORD *)this - 1) + 40LL);
  if ( v7 == CExtractIcon::_GetIconLocationW )
    return CExtractIcon::_GetIconLocationW(v6, a2, a3, a4, a5, a6);
  else
    return ((__int64 (__fastcall *)(CExtractIcon *, __int64, char *))v7)(v6, a2, a3);
}
