/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180278E04
 * Callers:
 *     _CHX_MTF_DS::UDPEngine::ReloadEUDPFiles_::_1_::dtor$0 @ 0x18027A18C (_CHX_MTF_DS--UDPEngine--ReloadEUDPFiles_--_1_--dtor$0.c)
 *     _CHX_MTF_DS::UDPEngine::ReloadEUDPFiles_::_1_::dtor$1 @ 0x18027A198 (_CHX_MTF_DS--UDPEngine--ReloadEUDPFiles_--_1_--dtor$1.c)
 *     _CHX_MTF_DS::UDPEngine::ReloadEUDPFiles_::_1_::dtor$2 @ 0x18027A1A4 (_CHX_MTF_DS--UDPEngine--ReloadEUDPFiles_--_1_--dtor$2.c)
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
