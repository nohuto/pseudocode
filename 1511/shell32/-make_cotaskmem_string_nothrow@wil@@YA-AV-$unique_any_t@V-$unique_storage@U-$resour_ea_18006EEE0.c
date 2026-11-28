/*
 * XREFs of ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18006EEE0
 * Callers:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x18006EEB4 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     DataObj_GetString @ 0x1804F7440 (DataObj_GetString.c)
 *     ?GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z @ 0x180593440 (-GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

_QWORD *__fastcall wil::make_cotaskmem_string_nothrow(_QWORD *a1, const void *a2, __int64 a3)
{
  SIZE_T v3; // r14
  _WORD *v7; // rax
  _WORD *v8; // rbx
  _QWORD *result; // rax

  v3 = 2 * a3 + 2;
  v7 = CoTaskMemAlloc(v3);
  v8 = v7;
  if ( v7 )
  {
    if ( a2 )
      memcpy_0(v7, a2, v3 - 2);
    else
      *v7 = 0;
    v8[a3] = 0;
  }
  result = a1;
  *a1 = v8;
  return result;
}
