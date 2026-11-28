/*
 * XREFs of ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x18024744C
 * Callers:
 *     ?QueryInterface@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180247920 (-QueryInterface@-$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCOperator@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024ED00 (-QueryInterface@-$CComObject@VCOperator@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCConnectionInfoList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180251E70 (-QueryInterface@-$CComObject@VCConnectionInfoList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTrustedCertificateList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180252750 (-QueryInterface@-$CComObject@VCTrustedCertificateList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCConnectionInfo@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180253710 (-QueryInterface@-$CComObject@VCConnectionInfo@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTrustedCertificate@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802542C0 (-QueryInterface@-$CComObject@VCTrustedCertificate@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall ATL::AtlInternalQueryInterface(
        char *a1,
        const struct ATL::_ATL_INTMAP_ENTRY *a2,
        const struct _GUID *a3,
        char **a4)
{
  const struct ATL::_ATL_INTMAP_ENTRY *v6; // rbx
  __int64 result; // rax
  __int64 v9; // rbx
  char *v10; // rbx
  __int64 (__fastcall *v11)(char *, const struct _GUID *, char **, _QWORD); // r10
  const GUID *v12; // rbp

  v6 = a2;
  if ( !a1 || !a2 )
    return 2147942487LL;
  if ( !a4 )
    return 2147500035LL;
  *a4 = 0LL;
  if ( !*(_QWORD *)&a3->Data1 && *(_DWORD *)a3->Data4 == 192 && *(_DWORD *)&a3->Data4[4] == 1174405120 )
  {
    v9 = *((_QWORD *)a2 + 1);
    goto LABEL_9;
  }
  v11 = (__int64 (__fastcall *)(char *, const struct _GUID *, char **, _QWORD))*((_QWORD *)a2 + 2);
  while ( 1 )
  {
    if ( !v11 )
      return 2147500034LL;
    v12 = *(const GUID **)v6;
    if ( !*(_QWORD *)v6 || InlineIsEqualGUID(*(const GUID **)v6, a3) )
      break;
LABEL_17:
    v11 = (__int64 (__fastcall *)(char *, const struct _GUID *, char **, _QWORD))*((_QWORD *)v6 + 5);
    v6 = (const struct ATL::_ATL_INTMAP_ENTRY *)((char *)v6 + 24);
  }
  if ( v11 != (__int64 (__fastcall *)(char *, const struct _GUID *, char **, _QWORD))1 )
  {
    result = v11(a1, a3, a4, *((_QWORD *)v6 + 1));
    if ( !(_DWORD)result || v12 && (int)result < 0 )
      return result;
    goto LABEL_17;
  }
  v9 = *((_QWORD *)v6 + 1);
LABEL_9:
  v10 = &a1[v9];
  (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))(v10);
  result = 0LL;
  *a4 = v10;
  return result;
}
