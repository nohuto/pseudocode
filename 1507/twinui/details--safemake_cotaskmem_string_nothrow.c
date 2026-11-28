/*
 * XREFs of details::safemake_cotaskmem_string_nothrow @ 0x180515E20
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180514FD8 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x18051532C (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z @ 0x180515A68 (-GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA-AV-$unique_any_t@V-$unique_stor.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180515B14 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180062C78 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 */

_QWORD *__fastcall details::safemake_cotaskmem_string_nothrow(_QWORD *a1, __int64 a2)
{
  if ( a2 )
    wil::make_cotaskmem_string_nothrow((__int64)a1, a2);
  else
    *a1 = 0LL;
  return a1;
}
