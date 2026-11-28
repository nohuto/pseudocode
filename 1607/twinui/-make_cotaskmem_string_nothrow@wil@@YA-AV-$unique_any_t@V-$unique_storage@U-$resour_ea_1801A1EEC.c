/*
 * XREFs of ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x1801A1EEC
 * Callers:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1801A1EC0 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z @ 0x1802BEBA0 (-GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1802F856C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::make_cotaskmem_string_nothrow(_QWORD *a1, const void *a2, __int64 a3)
{
  __int64 v3; // rbp
  _WORD *v7; // rax
  _WORD *v8; // rbx
  _QWORD *result; // rax

  v3 = 2 * a3 + 2;
  v7 = CoTaskMemAlloc(v3);
  v8 = v7;
  if ( v7 )
  {
    if ( a2 )
      memcpy_s(v7, v3, a2, v3 - 2);
    else
      *v7 = 0;
    v8[a3] = 0;
  }
  result = a1;
  *a1 = v8;
  return result;
}
