/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180233EC8
 * Callers:
 *     ?ReloadEUDPFiles@UDPEngine@CHX_MTF_DS@@UEAAJXZ @ 0x180234DA0 (-ReloadEUDPFiles@UDPEngine@CHX_MTF_DS@@UEAAJXZ.c)
 *     _CHX_MTF_DS::UDPEngine::ReloadEUDPFiles_::_1_::dtor$0 @ 0x180235089 (_CHX_MTF_DS--UDPEngine--ReloadEUDPFiles_--_1_--dtor$0.c)
 *     _CHX_MTF_DS::UDPEngine::ReloadEUDPFiles_::_1_::dtor$1 @ 0x180235095 (_CHX_MTF_DS--UDPEngine--ReloadEUDPFiles_--_1_--dtor$1.c)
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
