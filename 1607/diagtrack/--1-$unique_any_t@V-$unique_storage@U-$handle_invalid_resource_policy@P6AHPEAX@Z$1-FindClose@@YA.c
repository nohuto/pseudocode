/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180049468
 * Callers:
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x180048FFC (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     _Microsoft::Diagnostics::Utils::CopyFiles_::_1_::dtor$2 @ 0x18005B7D5 (_Microsoft--Diagnostics--Utils--CopyFiles_--_1_--dtor$2.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEBGW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180096B2C (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEBGW4RemoveDirectoryOptions@1@QEAX@Z.c)
 *     _Microsoft::Diagnostics::CGetFileInfoAction::WriteFileInfoMatchingQuery_::_1_::dtor$0 @ 0x18013EFFA (_Microsoft--Diagnostics--CGetFileInfoAction--WriteFileInfoMatchingQuery_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return FindClose(v1);
  return result;
}
