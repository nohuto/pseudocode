/*
 * XREFs of CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_7968129014ce9479f0f4564d0cb80584___ @ 0x1802CCAF8
 * Callers:
 *     ?GetObjectCollection@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAPEAUIObjectCollection@@@Z @ 0x1800A9D40 (-GetObjectCollection@CHomeOperationSink@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@V-$ComPtr@UI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_7968129014ce9479f0f4564d0cb80584___(
        _QWORD **a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v9 = *a3;
  v3 = v9;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)**a1 + 40LL))(**a1, v3);
  v6 = 0;
  if ( v5 >= 0 )
    v6 = 1;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1AF,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return v6;
}
