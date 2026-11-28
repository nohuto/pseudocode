/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180196128
 * Callers:
 *     ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x180048584 (-PathGetVolumeRoot@@YAJPEBGPEAG_K@Z.c)
 *     _lambda_8e452b52a4fef6342a8a39341dc49a99_::operator() @ 0x18010FE34 (_lambda_8e452b52a4fef6342a8a39341dc49a99_--operator().c)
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
