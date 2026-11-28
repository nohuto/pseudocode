/*
 * XREFs of ?OnGetItemCategory@CStorageProviderStatusCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x18020A460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStorageProviderStatusCategorizer::OnGetItemCategory(
        CStorageProviderStatusCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  _BYTE v8[8]; // [rsp+20h] [rbp-28h] BYREF
  LONG v9; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  a4->lVal = -10;
  a4->vt = 19;
  v5 = (*(__int64 (__fastcall **)(struct ICategorizableItem *, const PROPERTYKEY *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &PKEY_StorageProviderState,
         v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    a4->lVal = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xACF,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\category.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
