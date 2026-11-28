/*
 * XREFs of ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18055AFF8
 * Callers:
 *     ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18055AF08 (-GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180284A40 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetImageFileExtensionFilterCondition(struct ICondition **a1)
{
  int v2; // ebx
  int v3; // edi
  wchar_t **v4; // rsi
  int v5; // esi
  struct ICondition **v6; // rdi
  LPVOID ppv; // [rsp+60h] [rbp-59h] BYREF
  __int16 v9; // [rsp+68h] [rbp-51h]
  unsigned __int16 *v10; // [rsp+70h] [rbp-49h]
  struct ICondition *v11[12]; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int16 v12[8]; // [rsp+E0h] [rbp+27h] BYREF

  *a1 = 0LL;
  v2 = CoCreateInstance(
         &GUID_e03e85b0_7be3_4000_ba98_6c13de9fa486,
         0LL,
         1u,
         &GUID_a5efe073_b16f_474f_9f3e_9f8b497a3e08,
         &ppv);
  if ( v2 >= 0 )
  {
    memset_0(v11, 0, 0x58uLL);
    v3 = 0;
    v4 = off_1805DBBB0;
    while ( v2 >= 0 )
    {
      v2 = StringCchPrintfW(v12, 7LL, L"%s%s", L"*", *v4);
      if ( v2 >= 0 )
      {
        v9 = 31;
        v10 = v12;
        v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64))(*(_QWORD *)ppv + 40LL))(
               ppv,
               L"System.FileName",
               11LL);
      }
      ++v3;
      ++v4;
      if ( (unsigned __int64)v3 >= 0xB )
      {
        if ( v2 >= 0 )
          v2 = SHCombineMultipleConditions(
                 CT_OR_CONDITION,
                 v11,
                 0xBu,
                 &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 (void **)a1);
        break;
      }
    }
    v5 = 0;
    v6 = v11;
    do
    {
      if ( *v6 )
        ((void (__fastcall *)(struct ICondition *))(*v6)->lpVtbl->Release)(*v6);
      ++v5;
      ++v6;
    }
    while ( (unsigned __int64)v5 < 0xB );
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
